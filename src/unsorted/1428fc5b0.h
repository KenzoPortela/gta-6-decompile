#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1428fc5b0_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[156];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[92];
    uint32_t f0x114_32;
    uint8_t _pad_0x118[156];
    uint32_t f0x1b4_32;
    uint64_t f0x1b8_64;
    uint64_t f0x1c0_64;
    uint8_t _pad_0x1c8[92];
    uint32_t f0x224_32;
    uint8_t _pad_0x228[156];
    uint32_t f0x2c4_32;
    uint64_t f0x2c8_64;
    uint64_t f0x2d0_64;
    uint8_t _pad_0x2d8[92];
    uint32_t f0x334_32;
    uint8_t _pad_0x338[156];
    uint32_t f0x3d4_32;
    uint64_t f0x3d8_64;
    uint64_t f0x3e0_64;
    uint8_t _pad_0x3e8[92];
    uint32_t f0x444_32;
    uint8_t _pad_0x448[156];
    uint32_t f0x4e4_32;
    uint64_t f0x4e8_64;
    uint64_t f0x4f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428fc5b0_1) == 1272, "");

struct s_1428fc5b0_1;

void sub_1428fc5b0(void *a1, struct s_1428fc5b0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
