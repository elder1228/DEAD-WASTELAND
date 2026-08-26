#include "generated_offsets.h"
#include "xbox_helpers.h"
#include <cstdint>

namespace DeadWastelandXbox {

    void UpdateZombieSystem() {
        // 1. Ler horário via memória direta
        uint8_t hour = 12;
        if (!SafeReadMemory(CLOCK_HOURS_PTR, &hour, sizeof(uint8_t))) {
            LogMessage(LOG_ERROR, "ZombieSystem: Falha ao ler horário");
            return;
        }

        bool isRunnerTime = (hour >= 16 || hour < 5);
        bool isBlackout = (hour >= 20 || hour < 5);

        // 2. Aplicar blackout
        uint8_t blackoutValue = isBlackout ? 1 : 0;
        if (!SafeWriteMemory(BLACKOUT_FLAG_PTR, &blackoutValue, sizeof(uint8_t))) {
            LogMessage(LOG_WARNING, "ZombieSystem: Falha ao aplicar blackout");
        }

        // 3. Iterar pool de peds
        uintptr_t pedPoolBase = PED_POOL_PTR;
        if (pedPoolBase == 0) {
            LogMessage(LOG_ERROR, "ZombieSystem: PedPool não encontrado");
            return;
        }

        uintptr_t pedItemsAddr = pedPoolBase + PED_POOL_ITEMS_OFFSET;
        uintptr_t pedBitsetAddr = pedPoolBase + PED_POOL_BITSET_OFFSET;

        void** pedItems = (void**)pedItemsAddr;
        uint32_t* pedBitset = (uint32_t*)pedBitsetAddr;

        uintptr_t playerPed = 0;
        if (!SafeReadMemory(PLAYER_PED_PTR, &playerPed, sizeof(uintptr_t))) {
            LogMessage(LOG_ERROR, "ZombieSystem: Falha ao ler player ped");
            return;
        }

        for (int i = 0; i < PED_POOL_MAX_ITEMS; i++) {
            int index = i / 32;
            int bit = i % 32;
            if (!(pedBitset[index] & (1 << bit))) continue;

            uintptr_t zPed = (uintptr_t)pedItems[i];
            if (zPed == 0 || zPed == playerPed) continue;

            uint8_t isPlayer = 0;
            SafeReadMemory(zPed + CPED_IS_PLAYER_OFFSET, &isPlayer, sizeof(uint8_t));
            if (isPlayer) continue;

            if (isRunnerTime) {
                uintptr_t pedIntelligence = 0;
                if (!SafeReadMemory(zPed + CPED_INTELLIGENCE_OFFSET, &pedIntelligence, sizeof(uintptr_t))) {
                    continue;
                }
                if (pedIntelligence == 0) continue;

                float moveRate = 2.0f;
                SafeWriteMemory(pedIntelligence + MOVE_RATE_OVERRIDE_OFFSET, &moveRate, sizeof(float));

                InvokeNative(HASH_TASK_COMBAT_PED, zPed, playerPed, 0, 16);
            }
        }
    }
}
