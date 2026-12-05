#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145badb30_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[71];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145badb30_0) == 132, "");

struct s_145badb30_0;

extern const v256_t g_14615cee0;

struct s_145badb30_0 *sub_145badb30(struct s_145badb30_0 *a1);

#ifdef __cplusplus
}
#endif
