#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141abea90_32 {
    uint8_t _pad_0x0[1296];
    uint32_t f0x510_32;
    uint32_t f0x514_32;
    uint64_t f0x518_64;
    uint8_t _pad_0x520[1288];
    uint32_t f0xa28_32;
    uint32_t f0xa2c_32;
    uint64_t f0xa30_64;
    uint8_t _pad_0xa38[1288];
    uint32_t f0xf40_32;
    uint32_t f0xf44_32;
    uint64_t f0xf48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141abea90_32) == 3920, "");

void sub_141abea90(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
