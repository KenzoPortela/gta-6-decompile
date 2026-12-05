#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145224ba0_1 s_1400016d0_33

struct s_14210abd0_0 {
    uint8_t _pad_0x0[13];
    uint64_t f0xd_64;
    uint8_t _pad_0x15[27];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[20];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[20];
    uint16_t f0x78_16;
    uint8_t _pad_0x7a[6];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t f0x8c_8;
    uint16_t f0x8d_16;
    uint32_t f0x8f_32;
    uint16_t f0x93_16;
    uint8_t _pad_0x95[19];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14210abd0_0) == 176, "");

struct s_14210abd0_0;
struct s_1400016d0_33;

struct s_14210abd0_0 *sub_14210abd0(struct s_14210abd0_0 *a1, struct s_145224ba0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
