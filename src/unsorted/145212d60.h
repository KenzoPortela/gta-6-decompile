#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145213ad0_0 s_1400016d0_33
#define s_145213b30_0 s_1406ce820_0
#define s_145212d60_32 s_140358ec0_32
#define s_145212d60_35 s_144342b70_38
#define s_145212d60_37 s_145212d60_34
#define s_145212d60_38 s_1401338a0_32
#define s_145212d60_40 s_140001440_34
#define s_145212d60_41 s_140001440_34
#define s_145212d60_42 s_14003b350_33
#define s_145212d60_43 s_140001440_34
#define s_145212d60_44 s_140001440_34
#define s_145212d60_45 s_14003b350_33
#define s_145212d60_46 s_140001440_34
#define s_145212d60_48 s_1403454d0_1
#define s_145212d60_49 s_1414196a0_39
#define s_145212d60_50 s_14000b5b0_33
#define s_145212d60_51 s_14003d350_38
#define s_145212d60_52 s_140001440_32
#define s_145213af0_0 s_140001440_32
#define s_145213af0_32 s_140187f80_32

struct s_145212d60_33 {
    uint8_t _pad_0x0[1968];
    uint64_t f0x7b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145212d60_33) == 1976, "");
struct s_145212d60_34 {
    uint8_t _pad_0x0[41892];
    union { uint32_t f0xa3a4_32; float f0xa3a4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145212d60_34) == 41896, "");
struct s_145212d60_36 {
    uint8_t _pad_0x0[1968];
    uint64_t f0x7b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145212d60_36) == 1976, "");
struct s_145212d60_39 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
    uint8_t _pad_0x1b0[72];
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145212d60_39) == 508, "");
struct s_145212d60_47 {
    uint8_t _pad_0x0[2968];
    union { uint32_t f0xb98_32; float f0xb98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145212d60_47) == 2972, "");
#define s_145213ab0_0 class_14631d910

#define s_145213ab0_0 class_14631d910
struct class_14631d910;
struct s_1400016d0_33;
struct s_140001440_32;
struct s_1406ce820_0;

extern uint8_t g_147bd06d4;
extern uint8_t g_147bd06e4;
extern uint8_t g_147bd06f4;
extern uint8_t g_147bd0704;
extern uint8_t g_147bd0714;
extern uint8_t g_147bd0724;
extern uint8_t g_147bd0734;
extern uint8_t g_147bd0744;
extern uint8_t g_147bd0754;
extern uint8_t g_147bd0764;
extern uint8_t g_147bd0774;
extern uint8_t g_147bd0784;
extern uint8_t g_147bd0794;
extern uint8_t g_147bd07a4;
extern uint8_t g_147bd07b4;
extern uint8_t g_147bd07d4;
extern uint8_t g_147bd07e4;
extern uint8_t g_147bd07f4;
extern uint8_t g_147bd0804;
extern uint8_t g_147bd0814;
extern uint8_t g_147bd0824;
extern uint8_t g_147bd0834;
extern uint8_t g_147bd0854;
extern uint8_t g_147bd0864;
extern uint8_t g_147bd0874;
extern uint8_t g_147bd0884;
extern uint8_t g_147bd08a4;
extern uint8_t g_147bd08b4;
extern uint8_t g_147bd08c4;
extern uint8_t g_147bd08d4;
extern uint8_t g_147bd08f4;
extern uint8_t g_147bd0904;
extern uint8_t g_147bd0914;
extern uint8_t g_147bd0924;
extern uint8_t g_147bd0944;
extern uint8_t g_147bd0954;
extern uint8_t g_147bd0964;
extern uint8_t g_147bd0974;
extern uint8_t g_147bd0994;
extern uint8_t g_147bd09a4;
extern uint8_t g_147bd09d4;
extern uint32_t g_14aa26cb4;
extern uint32_t g_14aa26cb8;
extern uint32_t g_14aa26cbc;
extern uint32_t g_14aa26cc0;
extern uint32_t g_14aa26cc4;
extern uint32_t g_14aa26cc8;
extern uint8_t g_14aa26e40[];
extern uint32_t g_14aa26e44;
extern uint32_t g_14aa26e48;
extern uint32_t g_14aa26e4c;
extern uint8_t g_14aa2701c[];
extern uint32_t g_14aa27020;
extern uint32_t g_14aa27024;
extern uint32_t g_14aa27028;
extern uint32_t g_14aa27200;
extern uint32_t g_14aa27204;
extern uint32_t g_14aa27208;
extern uint8_t g_14aa27b75;

void sub_145212d60(uint32_t a1, uint64_t a2, uint64_t a3, uint64_t a4);
uint64_t sub_145213ab0(struct s_145213ab0_0 *a1);
struct s_145213ad0_0 *sub_145213ad0(struct s_145213ad0_0 *a1);
int8_t sub_145213af0(struct s_145213af0_0 *a1, uint32_t a2);
void sub_145213b30(struct s_145213b30_0 *a1, uint128_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
