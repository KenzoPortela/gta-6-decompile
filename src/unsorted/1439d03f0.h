#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1439d0440_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[7];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[7];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[7];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint8_t f0xa8_8;
    uint8_t _pad_0xa9[7];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439d0440_0) == 188, "");

struct s_1439d0440_0;
struct s_145b407c0_0;

struct s_1439d0440_0 *sub_1439d03f0(void);
void sub_1439d0420(uint64_t a1, struct s_1439d0440_0 *a2);
void sub_1439d0430(uint64_t a1, struct s_145b407c0_0 *a2);
struct s_1439d0440_0 *sub_1439d0440(struct s_1439d0440_0 *a1);

#ifdef __cplusplus
}
#endif
