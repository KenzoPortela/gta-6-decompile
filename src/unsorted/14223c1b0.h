#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14223c1b0_32 s_140001550_32
#define s_14223c1b0_33 s_140003a10_33
#define s_14223c1b0_34 s_140003fc0_33
#define s_14223c1b0_35 s_140003a10_33
#define s_14223c1b0_36 s_140014c20_0
#define s_14223c1b0_37 s_140003a10_33
#define s_14223c1b0_38 s_140003a10_33

struct s_14223c1b0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[68];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[16];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[64];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[16];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14223c1b0_0) == 260, "");
struct s_14223c1b0_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[5];
    uint8_t f0xf_8;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14223c1b0_1) == 20, "");
struct s_14223c1b0_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[68];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[16];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14223c1b0_2) == 128, "");

struct s_14223c1b0_0;
struct s_14223c1b0_1;
struct s_14223c1b0_2;

struct s_14223c1b0_0 *sub_14223c1b0(struct s_14223c1b0_0 *a1, struct s_14223c1b0_1 *a2, struct s_14223c1b0_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8);

#ifdef __cplusplus
}
#endif
