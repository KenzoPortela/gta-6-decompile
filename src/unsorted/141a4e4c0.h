#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141a4e4d0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint16_t f0x40_16;
    uint8_t f0x42_8;
    uint8_t _pad_0x43[33];
    uint8_t f0x64_8;
    uint8_t _pad_0x65[3];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[64];
    uint64_t f0xac_64;
    uint8_t _pad_0xb4[16];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a4e4d0_0) == 200, "");

struct s_141a4e4d0_0;

void sub_141a4e4c0(uint64_t a1, struct s_141a4e4d0_0 *a2);
struct s_141a4e4d0_0 *sub_141a4e4d0(struct s_141a4e4d0_0 *a1);

#ifdef __cplusplus
}
#endif
