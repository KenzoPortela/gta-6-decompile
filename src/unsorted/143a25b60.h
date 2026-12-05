#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143a25b60_0 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a25b60_0) == 160, "");
struct s_143a25b60_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[44];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[44];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[44];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[44];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[44];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[44];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[44];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[44];
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[44];
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[44];
    uint32_t f0x210_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a25b60_32) == 532, "");
struct s_143a25b60_33 {
    uint8_t _pad_0x0[32744];
    uint64_t f0x7fe8_64;
    uint8_t _pad_0x7ff0[56];
    uint64_t f0x8028_64;
    uint64_t f0x8030_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a25b60_33) == 32824, "");

struct s_143a25b60_0;

void sub_143a25b60(struct s_143a25b60_0 *a1);

#ifdef __cplusplus
}
#endif
