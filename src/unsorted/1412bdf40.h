#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1412bdf40_0 {
    uint8_t _pad_0x0[56];
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[6];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bdf40_0) == 76, "");

struct s_1412bdf40_0;

void sub_1412bdf40(struct s_1412bdf40_0 *a1);

#ifdef __cplusplus
}
#endif
