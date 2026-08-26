#include "generated_offsets.h"
#include "xbox_helpers.h"
#include <cstdint>

namespace DeadWastelandXbox {

    enum Profession { NONE, MECHANIC, ENGINEER, SENTINEL, SCRAPPER, GUNSMITH, FARMER_A, FARMER_B, PATROL, MEDIC, COOK };

    bool ApplyProfessionEffect(uintptr_t npc, Profession prof) {
        if (npc == 0) {
            LogMessage(LOG_ERROR, "ProfessionLogic: NPC inválido");
            return false;
        }

        switch (prof) {
            case SENTINEL:
                InvokeNative(HASH_GIVE_DELAYED_WEAPON_TO_PED, npc, 0x97EA53F8, 999, TRUE);
                InvokeNative(HASH_SET_PED_COMBAT_ATTRIBUTES, npc, 5, TRUE);
