#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141943da0_2 {
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[3];
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
    uint16_t f0x2e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141943da0_2) == 48, "");

struct s_141943da0_2;

extern uint8_t g_14765f6a8[];
extern uint16_t g_14765f6aa;
extern uint32_t g_14765f9d0;
extern uint8_t g_1476611b8[];
extern uint64_t g_1476611c0;
extern uint16_t g_147662712;
extern uint32_t g_147662768;
extern uint8_t g_147662778[];
extern uint8_t g_147662780[];
extern uint8_t g_1476627a0[];
extern uint8_t g_1476627b0[];
extern uint8_t g_1476627e2[];
extern uint8_t g_1476627e4[];
extern uint8_t g_1476627e9[];
extern uint8_t g_1476627ea[];
extern uint8_t g_1476627f0[];
extern uint32_t g_147663cb8;

int32_t sub_141943da0(uint64_t a1, uint64_t a2, struct s_141943da0_2 *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint16_t a7, uint64_t a8, uint8_t a9);

#ifdef __cplusplus
}
#endif
