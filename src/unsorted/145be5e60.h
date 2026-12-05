#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145be5ee0_0 s_145be5e60_0
#define s_145be5ee0_1 s_14000b5b0_33

struct s_145be5e60_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[99];
    uint8_t f0x65_8;
    uint8_t _pad_0x66[2];
    uint8_t f0x68_8;
    uint8_t _pad_0x69[1];
    uint8_t f0x6a_8;
    uint8_t _pad_0x6b[9];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[120];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[32];
    uint16_t f0x118_16;
    uint8_t _pad_0x11a[14];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[40];
    uint32_t f0x154_32;
    uint8_t f0x158_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145be5e60_0) == 345, "");
struct s_145be5ee0_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145be5ee0_32) == 24, "");

struct s_145be5e60_0;
struct s_145be5e60_0;

void sub_145be5e60(struct s_145be5e60_0 *a1, uint32_t a2, uint8_t a3);
uint64_t sub_145be5ee0(struct s_145be5ee0_0 *a1);

#ifdef __cplusplus
}
#endif
