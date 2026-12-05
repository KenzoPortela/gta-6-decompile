#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142459540_1 s_14013b5a0_40

struct s_142459540_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[284];
    uint8_t f0x134_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142459540_0) == 309, "");

struct s_142459540_0;
struct s_14013b5a0_40;

float sub_142459540(struct s_142459540_0 *a1, struct s_142459540_1 *a2, uint128_t a3);
float sub_1424595c0(float a1, uint128_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
