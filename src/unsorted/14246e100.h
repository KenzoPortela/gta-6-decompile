#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14246e100_0 s_1400016d0_33

struct s_14246e100_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14246e100_32) == 32, "");

struct s_1400016d0_33;

void sub_14246e100(struct s_14246e100_0 *a1, struct s_14246e100_0 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
