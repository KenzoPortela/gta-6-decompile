#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141cd30a0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cd30a0_0) == 12, "");
struct s_141cd30a0_32 {
    uint8_t _pad_0x0[552];
    uint32_t f0x228_32;
    uint8_t _pad_0x22c[4];
    uint64_t f0x230_64;
    uint8_t _pad_0x238[16];
    uint16_t f0x248_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cd30a0_32) == 586, "");
struct s_141cd30a0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint64_t f0x20_64;
    uint8_t f0x28_8;
    uint8_t _pad_0x29[255];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cd30a0_33) == 297, "");
struct s_141cd3350_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint16_t f0x20_16;
    uint8_t f0x22_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cd3350_0) == 35, "");

struct s_141cd30a0_0;
struct s_141cd3350_0;

void sub_141cd30a0(struct s_141cd30a0_0 *a1, uint32_t a2, uint32_t a3);
struct s_141cd3350_0 *sub_141cd3350(struct s_141cd3350_0 *a1);

#ifdef __cplusplus
}
#endif
