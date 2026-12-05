#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143d56a90_0 {
    uint8_t _pad_0x0[708];
    uint32_t f0x2c4_32;
    uint64_t f0x2c8_64;
    uint8_t _pad_0x2d0[4];
    uint32_t f0x2d4_32;
    uint8_t _pad_0x2d8[12];
    uint32_t f0x2e4_32;
    uint8_t _pad_0x2e8[8];
    uint16_t f0x2f0_16;
    uint8_t f0x2f2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d56a90_0) == 755, "");

struct s_143d56a90_0;

void sub_143d56a90(struct s_143d56a90_0 *a1);

#ifdef __cplusplus
}
#endif
