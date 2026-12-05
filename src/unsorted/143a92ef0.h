#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143a92ef0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a92ef0_0) == 20, "");

struct s_143a92ef0_0;

struct s_143a92ef0_0 *sub_143a92ef0(struct s_143a92ef0_0 *a1);

#ifdef __cplusplus
}
#endif
