#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14300f6d0_1 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[128];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint64_t f0xe8_64;
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14300f6d0_1) == 256, "");

struct s_14300f6d0_1;

void sub_14300f6d0(uint64_t a1, struct s_14300f6d0_1 *a2);

#ifdef __cplusplus
}
#endif
