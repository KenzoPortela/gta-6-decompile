#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143d3da30_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint16_t f0x4c_16;
    uint8_t _pad_0x4e[42];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint16_t f0x8c_16;
    uint8_t f0x8e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d3da30_0) == 143, "");

struct s_143d3da30_0;

void sub_143d3da30(struct s_143d3da30_0 *a1);

#ifdef __cplusplus
}
#endif
