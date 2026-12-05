#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414749d0_32 s_140001440_32
#define s_141474a40_32 s_140001440_32
#define s_141474a40_33 s_140001440_32
#define s_141474a40_34 s_14000a5e0_32
#define s_141474a40_35 s_140080cb0_32
#define s_141474a40_36 s_140080650_33
#define s_141474a40_37 s_1405d1950_33
#define s_141474a40_38 s_1400ca9a0_35
#define s_141474a40_39 s_140001440_34

struct s_141474a40_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[320];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[52];
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint8_t _pad_0x198[52];
    uint8_t f0x1cc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141474a40_0) == 461, "");

struct class_14653b5d0;

extern uint32_t g_1492dcd70;
extern uint8_t g_1492dcd74;

uint64_t sub_141474a40(struct class_14653b5d0 *a1);
int8_t sub_141474db0(void);
int8_t sub_141474dd0(uint32_t a1);

#ifdef __cplusplus
}
#endif
