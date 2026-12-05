#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142acfdb0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142acfdb0_0) == 32, "");

struct s_142acfdb0_0;

void sub_142acfdb0(struct s_142acfdb0_0 *a1);

#ifdef __cplusplus
}
#endif
