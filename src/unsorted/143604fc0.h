#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143604fc0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[40];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143604fc0_0) == 112, "");

struct s_143604fc0_0;

void sub_143604fc0(struct s_143604fc0_0 *a1);

#ifdef __cplusplus
}
#endif
