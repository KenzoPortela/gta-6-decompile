#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f90790_0 s_140003fc0_0

struct s_141f90790_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f90790_32) == 48, "");

struct s_140003fc0_0;

void sub_141f90790(struct s_141f90790_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
