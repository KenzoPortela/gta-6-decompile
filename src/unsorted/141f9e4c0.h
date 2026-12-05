#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f9e4c0_0 s_1400016d0_33
#define s_141f9e4c0_1 s_140005030_32

struct s_141f9e4c0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f9e4c0_32) == 24, "");
struct s_141f9e4c0_33 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[307];
    uint8_t f0x16f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f9e4c0_33) == 368, "");

struct s_1400016d0_33;
struct s_140005030_32;

extern uint32_t g_14a95033c;

uint64_t sub_141f9e4c0(struct s_141f9e4c0_0 *a1, struct s_141f9e4c0_1 *a2, uint128_t a3, uint8_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
