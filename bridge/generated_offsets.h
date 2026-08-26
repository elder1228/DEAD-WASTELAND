#pragma once
// =========================================================
// ARQUIVO GERADO AUTOMATICAMENTE PELO PYTHON BRIDGE
// NÃO EDITE MANUALMENTE. RE-RODE O offset_generator.py
// =========================================================

// Ponteiros Globais
#define PLAYER_PED_PTR       0x00000000
#define CLOCK_HOURS_PTR      0x00000000
#define BLACKOUT_FLAG_PTR    0x00000000
#define NATIVE_TABLE_BASE    0x00000000
#define MENU_STATE_PTR       0x00000000

// Pool de Peds
#define PED_POOL_PTR              0x00000000
#define PED_POOL_ITEMS_OFFSET     0x10
#define PED_POOL_BITSET_OFFSET    0x08
#define PED_POOL_MAX_ITEMS        230

// Pool de Veículos
#define VEHICLE_POOL_PTR          0x00000000
#define VEHICLE_POOL_ITEMS_OFFSET 0x10
#define VEHICLE_POOL_BITSET_OFFSET 0x08
#define VEHICLE_POOL_MAX_ITEMS    80

// Structs do Ped (CPed)
#define CPED_IS_PLAYER_OFFSET        0x08
#define CPED_INTELLIGENCE_OFFSET     0x2AC
#define CPED_HEALTH_OFFSET           0x280
#define CPED_MAX_HEALTH_OFFSET       0x284
#define CPED_COORDS_OFFSET           0x60
#define CPED_HEADING_OFFSET          0x64

// Structs da CPedIntelligence
#define MOVE_RATE_OVERRIDE_OFFSET    0x450
#define COMBAT_TARGET_OFFSET         0x1A0
#define COMBAT_FLAGS_OFFSET          0x1B0

// Structs do Veículo (CVehicle)
#define CVEHICLE_FUEL_OFFSET         0x918
#define CVEHICLE_ENGINE_STATE_OFFSET 0x920
#define CVEHICLE_MISSION_FLAG_OFFSET 0x480

// Hashes das Natives
#define HASH_IS_PED_IN_ANY_VEHICLE           0x9A9112A0
#define HASH_GET_VEHICLE_PED_IS_IN           0x9A9112A1
#define HASH_GET_PED_IN_VEHICLE_SEAT         0x9A9112A2
#define HASH_SET_VEHICLE_ENGINE_ON           0x9A9112A3
#define HASH_IS_DISABLED_CONTROL_JUST_PRESSED 0x9A9112A4
#define HASH_GET_ENTITY_COORDS               0x9A9112A5
#define HASH_IS_PED_A_PLAYER                 0x9A9112A6
#define HASH_GET_DISTANCE_BETWEEN_COORDS     0x9A9112A7
#define HASH_SET_NOTIFICATION_TEXT_ENTRY     0x9A9112A8
#define HASH_ADD_TEXT_COMPONENT_STRING       0x9A9112A9
#define HASH_DRAW_NOTIFICATION               0x9A9112AA
#define HASH_SET_ENTITY_AS_MISSION_ENTITY    0x9A9112AB
#define HASH_ADD_BLIP_FOR_ENTITY             0x9A9112AC
#define HASH_SET_BLIP_SPRITE                 0x9A9112AD
#define HASH_SET_BLIP_COLOUR                 0x9A9112AE
#define HASH_GET_HASH_KEY                    0x9A9112AF
#define HASH_GIVE_DELAYED_WEAPON_TO_PED      0x9A9112B0
#define HASH_SET_PED_COMBAT_ATTRIBUTES       0x9A9112B1
#define HASH_SET_PED_MAX_HEALTH              0x9A9112B2
#define HASH_SET_ENTITY_HEALTH               0x9A9112B3
#define HASH_SET_PED_COMBAT_MOVEMENT         0x9A9112B4
#define HASH_SET_TEXT_FONT                   0x9A9112B5
#define HASH_SET_TEXT_SCALE                  0x9A9112B6
#define HASH_SET_TEXT_COLOUR                 0x9A9112B7
#define HASH_SET_TEXT_ENTRY                  0x9A9112B8
#define HASH_DRAW_TEXT                       0x9A9112B9
#define HASH_GET_ENTITY_FORWARD_VECTOR       0x9A9112BA
#define HASH_SET_ENTITY_HEADING              0x9A9112BB
#define HASH_REQUEST_MODEL                   0x9A9112BC
#define HASH_HAS_MODEL_LOADED                0x9A9112BD
#define HASH_CREATE_OBJECT                   0x9A9112BE
#define HASH_SET_ENTITY_ALPHA                0x9A9112BF
#define HASH_SET_ENTITY_COLLISION            0x9A9112C0
#define HASH_DELETE_OBJECT                   0x9A9112C1
#define HASH_DOES_ENTITY_EXIST               0x9A9112C2
#define HASH_SET_ENTITY_COORDS               0x9A9112C3
#define HASH_IS_CONTROL_PRESSED              0x9A9112C4
#define HASH_SET_ENTITY_DYNAMIC              0x9A9112C5
#define HASH_ADD_PETROL_DECAL                0x9A9112C6
#define HASH_SET_PED_MOVE_RATE_OVERRIDE      0x9A9112C7
#define HASH_TASK_COMBAT_PED                 0x9A9112C8
#define HASH_DRAW_RECT                       0x9A9112C9
#define HASH_SET_BLACKOUT                    0x9A9112CA
#define HASH_GET_CLOCK_HOURS                 0x9A9112CB
#define HASH_START_RECORDING                 0x9A9112CC
#define HASH_STOP_RECORDING                  0x9A9112CD
#define HASH_IS_RECORDING                    0x9A9112CE
