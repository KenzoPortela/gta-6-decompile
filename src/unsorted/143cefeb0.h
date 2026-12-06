#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143cefeb0_16 {
    uint8_t _pad_0x0[2448];
    uint64_t f0x990_64;
    uint32_t f0x998_32;
    uint8_t _pad_0x99c[4];
    uint64_t f0x9a0_64;
    uint32_t f0x9a8_32;
    uint8_t _pad_0x9ac[4];
    uint64_t f0x9b0_64;
    uint32_t f0x9b8_32;
    uint8_t _pad_0x9bc[4];
    uint64_t f0x9c0_64;
    uint32_t f0x9c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cefeb0_16) == 2508, "");

struct s_143cefeb0_16;

struct s_143cefeb0_16 *sub_143cefeb0(void);

#ifdef __cplusplus
}
#endif
