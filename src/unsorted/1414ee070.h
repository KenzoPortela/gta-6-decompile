#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414ee080_33 s_1400016d0_33
#define s_1414ee080_34 s_1409d2a30_0
#define s_1414ee080_32 s_1400b9980_32
#define s_1414ee080_35 s_140305d20_42
#define s_1414ee080_36 s_140050480_35
#define s_1414ee080_37 s_1400095e0_35
#define s_1414ee080_38 s_1400095e0_35
#define s_1414ee080_40 s_1400095e0_35
#define s_1414ee080_41 s_140001440_32
#define s_1414ee080_42 s_14013b010_35
#define s_1414ee080_43 s_140001440_32
#define s_1414ee080_44 s_14013b010_35
#define s_1414ee080_45 s_1400095e0_35
#define s_1414ee080_46 s_1400095e0_35
#define s_1414ee080_48 s_1400095e0_35
#define s_1414ee080_49 s_1400095e0_35
#define s_1414ee080_50 s_140001440_32
#define s_1414ee080_51 s_14013b010_35
#define s_1414ee080_52 s_140001440_32
#define s_1414ee080_53 s_14013b010_35
#define s_1414ee080_54 s_14013b010_35
#define s_1414ee080_55 s_1400019e0_34

struct s_1414ee080_39 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint32_t f0x1c_32;
            uint16_t f0x20_16;
            uint8_t f0x22_8;
            uint32_t f0x23_32;
            uint8_t f0x27_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ee080_39) == 40, "");
struct s_1414ee080_47 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint64_t f0x1c_64;
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ee080_47) == 40, "");

extern uint32_t g_146a1ee00;
extern uint8_t g_147c328ba;
extern uint32_t g_147c328c4;
extern uint32_t g_147c328c8;
extern uint32_t g_147c328cc;
extern uint32_t g_147c328d0;
extern uint32_t g_147c328d4;
extern uint32_t g_147c328d8;
extern uint8_t g_147c328e0[];
extern uint32_t g_147c328e4;
extern uint64_t g_147c328e8;
extern uint32_t g_147c328f0;
extern uint32_t g_147c328f4;

int8_t sub_1414ee070(void);
uint64_t sub_1414ee080(void);

#ifdef __cplusplus
}
#endif
