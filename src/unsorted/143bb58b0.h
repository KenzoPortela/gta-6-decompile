#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143bb58b0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb58b0_0) == 56, "");

struct s_143bb58b0_0;

uint64_t sub_143bb58b0(struct s_143bb58b0_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
