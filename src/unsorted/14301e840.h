#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14301e840_3 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[24];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[24];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[24];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[24];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint8_t _pad_0x118[24];
    uint16_t f0x130_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14301e840_3) == 306, "");

struct s_14301e840_3;

void sub_14301e840(void *a1, int64_t a2, uint64_t a3, struct s_14301e840_3 *a4);

#ifdef __cplusplus
}
#endif
