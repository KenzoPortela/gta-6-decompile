#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1440f71c0_0 {
    uint8_t _pad_0x0[3952];
    uint64_t f0xf70_64;
    uint8_t _pad_0xf78[264];
    uint32_t f0x1080_32;
    uint32_t f0x1084_32;
    uint32_t f0x1088_32;
    uint8_t _pad_0x108c[36];
    uint8_t f0x10b0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f71c0_0) == 4273, "");

struct s_1440f71c0_0;

uint128_t sub_1440f71c0(struct s_1440f71c0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
