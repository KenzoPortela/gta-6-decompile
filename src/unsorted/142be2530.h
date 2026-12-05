#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142be2530_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142be2530_0) == 40, "");
struct s_142be2530_32 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[72];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142be2530_32) == 200, "");

struct s_142be2530_0;

void sub_142be2530(struct s_142be2530_0 *a1);

#ifdef __cplusplus
}
#endif
