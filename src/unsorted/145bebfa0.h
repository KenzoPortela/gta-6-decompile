#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bebfa0_32 s_14004cb50_0

struct s_145bebfa0_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[176];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[36];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[8];
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[33];
    uint8_t f0x11d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bebfa0_33) == 286, "");

struct s_1402e7620_0;

void sub_145bebfa0(struct s_1402e7620_0 *a1);

#ifdef __cplusplus
}
#endif
