#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141faa620_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141faa620_0) == 16, "");
struct s_141faa620_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t f0x28_8;
    uint8_t _pad_0x29[7];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[7];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141faa620_32) == 84, "");

struct s_141faa620_0;

void sub_141faa620(struct s_141faa620_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
