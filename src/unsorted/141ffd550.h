#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141ffd550_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[80];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[80];
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint8_t f0x108_8;
    uint8_t _pad_0x109[7];
    uint32_t f0x110_32;
    uint8_t f0x114_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ffd550_32) == 277, "");

void sub_141ffd550(uint32_t a1);

#ifdef __cplusplus
}
#endif
