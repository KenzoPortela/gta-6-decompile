#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142961770_32 s_140001440_34
#define s_142961770_33 s_140001440_34

struct s_142961770_0 {
    uint8_t _pad_0x0[308];
    uint8_t f0x134_8;
    uint8_t _pad_0x135[27];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[4];
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142961770_0) == 348, "");

struct s_142961770_0;

void sub_142961770(struct s_142961770_0 *a1);

#ifdef __cplusplus
}
#endif
