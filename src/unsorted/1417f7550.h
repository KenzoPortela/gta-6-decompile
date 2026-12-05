#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1417f7560_32 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f7560_32) == 21, "");

extern uint32_t g_1491ccdec;
extern uint32_t g_1491ccdf8;
extern uint32_t g_1491cce04;
extern uint32_t g_1491cce10;
extern uint32_t g_1491cce1c;
extern uint32_t g_1491cce28;
extern uint32_t g_1491cce34;
extern uint32_t g_1491cce40;
extern uint32_t g_1491cce4c;
extern uint32_t g_1491cce58;
extern uint32_t g_1491cce64;
extern uint32_t g_1491cce70;

void sub_1417f7550(uint128_t a1, uint128_t a2, uint128_t a3, uint32_t a4);
uint64_t sub_1417f7560(float a1, float a2, float a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
