#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142dce2b0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dce2b0_1) == 72, "");

struct s_142dce2b0_1;

void sub_142dce2b0(uint64_t a1, struct s_142dce2b0_1 *a2);

#ifdef __cplusplus
}
#endif
