#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b416f0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[14384];
    uint32_t f0x3840_32;
    uint8_t _pad_0x3844[12];
    uint64_t f0x3850_64;
    uint8_t _pad_0x3858[2072];
    uint32_t f0x4070_32;
    uint8_t _pad_0x4074[12];
    uint64_t f0x4080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b416f0_0) == 16520, "");

struct class_1463cb4d0;
struct s_141b416f0_0;

uint64_t sub_141b416f0(struct s_141b416f0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
