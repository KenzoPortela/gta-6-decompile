#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455900e0_0 s_140280040_41

struct s_1455900e0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[80];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[168];
    uint16_t f0x138_16;
    uint16_t f0x13a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455900e0_32) == 316, "");

struct s_140280040_41;

void sub_1455900e0(struct s_1455900e0_0 *a1);

#ifdef __cplusplus
}
#endif
