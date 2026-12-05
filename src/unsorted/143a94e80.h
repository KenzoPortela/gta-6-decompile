#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143a94e80_1 {
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[2];
    uint16_t f0x15a_16;
    uint8_t _pad_0x15c[4];
    uint64_t f0x160_64;
    uint8_t _pad_0x168[2];
    uint16_t f0x16a_16;
    uint8_t _pad_0x16c[4];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[2];
    uint16_t f0x17a_16;
    uint8_t _pad_0x17c[4];
    uint64_t f0x180_64;
    uint8_t _pad_0x188[2];
    uint16_t f0x18a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a94e80_1) == 396, "");

struct s_143a94e80_1;

void sub_143a94e80(uint64_t a1, struct s_143a94e80_1 *a2);

#ifdef __cplusplus
}
#endif
