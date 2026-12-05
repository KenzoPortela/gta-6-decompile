#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1417fb740_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[20];
    uint64_t f0x60_64;
    uint16_t f0x68_16;
    uint8_t f0x6a_8;
    uint8_t _pad_0x6b[17];
    uint64_t f0x7c_64;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fb740_0) == 136, "");

struct s_1417fb740_0;

void sub_1417fb730(uint64_t a1, struct s_1417fb740_0 *a2);
struct s_1417fb740_0 *sub_1417fb740(struct s_1417fb740_0 *a1);

#ifdef __cplusplus
}
#endif
