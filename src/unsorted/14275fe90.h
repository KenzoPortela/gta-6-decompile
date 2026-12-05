#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14275fe90_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[48];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14275fe90_0) == 121, "");

struct s_14275fe90_0;

void sub_14275fe90(struct s_14275fe90_0 *a1);

#ifdef __cplusplus
}
#endif
