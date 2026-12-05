#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14256e500_1 s_14046d820_33

struct s_14256e500_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14256e500_32) == 40, "");

struct s_14046d820_33;

void sub_14256e500(uint64_t a1, struct s_14256e500_1 *a2);

#ifdef __cplusplus
}
#endif
