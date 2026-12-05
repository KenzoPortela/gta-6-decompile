#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d952b0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d952b0_0) == 73, "");

struct s_141d952b0_0;

void sub_141d952b0(struct s_141d952b0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
