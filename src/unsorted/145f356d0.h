#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145f356d0_0 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[76];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f356d0_0) == 124, "");
struct s_145f356d0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[15];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f356d0_1) == 48, "");

struct s_145f356d0_0;
struct s_145f356d0_1;

uint128_t class_1466dcaa0__vf0_off1840(struct s_145f356d0_0 *a1, struct s_145f356d0_1 *a2);

#ifdef __cplusplus
}
#endif
