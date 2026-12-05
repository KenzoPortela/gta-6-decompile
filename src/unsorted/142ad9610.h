#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ad9610_32 s_142ad6fc0_33

struct s_142ad9610_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint32_t f0x50_32;
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ad9610_0) == 85, "");

struct s_142ad9610_0;

struct s_142ad9610_0 *sub_142ad9610(struct s_142ad9610_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
