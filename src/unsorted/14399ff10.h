#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14399ff10_32 s_1401b0df0_42

struct s_14399ff10_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14399ff10_0) == 68, "");

struct s_14399ff10_0;

void sub_14399ff10(struct s_14399ff10_0 *a1);

#ifdef __cplusplus
}
#endif
