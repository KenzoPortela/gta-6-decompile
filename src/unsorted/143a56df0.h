#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a56df0_32 s_140001440_32
#define s_143a56df0_33 s_140007210_32
#define s_143a56df0_34 s_1414a3c10_33
#define s_143a56df0_35 s_14000b5b0_33

struct s_143a56df0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[184];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[948];
    uint64_t f0x488_64;
    uint8_t _pad_0x490[8];
    uint64_t f0x498_64;
    uint8_t _pad_0x4a0[1200];
    uint32_t f0x950_32;
    uint8_t _pad_0x954[28];
    uint8_t f0x970_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a56df0_0) == 2417, "");

struct s_143a56df0_0;

extern uint8_t g_149aa35d8;
extern uint32_t g_149aa35dc;
extern uint32_t g_149aa35e0;
extern uint32_t g_149aa35e4;

int8_t sub_143a56df0(struct s_143a56df0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
