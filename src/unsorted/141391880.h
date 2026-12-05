#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141391880_0 s_140095b10_0

struct s_141391880_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    uint64_t f0x24_64;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[18];
    uint64_t f0x4c_64;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t f0x5c_8;
    uint8_t f0x5d_8;
    uint8_t f0x5e_8;
    uint8_t f0x5f_8;
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141391880_1) == 97, "");

struct s_140095b10_0;
struct s_141391880_1;

uint64_t sub_141391880(struct s_141391880_0 *a1, struct s_141391880_1 *a2, uint16_t a3);

#ifdef __cplusplus
}
#endif
