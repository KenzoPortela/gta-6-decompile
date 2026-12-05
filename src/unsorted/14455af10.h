#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14455af10_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[20];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14455af10_0) == 104, "");

struct s_14455af10_0;

void sub_14455af10(struct s_14455af10_0 *a1);

#ifdef __cplusplus
}
#endif
