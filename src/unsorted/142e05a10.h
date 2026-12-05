#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142e05a10_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[160];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[20];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[320];
    uint32_t f0x228_32;
    uint8_t _pad_0x22c[12];
    uint64_t f0x238_64;
    uint8_t _pad_0x240[8];
    uint16_t f0x248_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e05a10_0) == 586, "");
struct s_142e05a10_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[216];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64;
    union { uint32_t f0xf0_32; float f0xf0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e05a10_32) == 244, "");

struct s_142e05a10_0;

void sub_142e05a10(struct s_142e05a10_0 *a1, void *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
