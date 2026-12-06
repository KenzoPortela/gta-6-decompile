#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419126f0_2 s_1400016d0_33
#define s_1419126f0_33 s_1406b19e0_16
#define s_1419126f0_34 s_1406b19e0_16
#define s_1419126f0_32 s_140c272f0_34
#define s_1419126f0_35 s_140052c00_37
#define s_1419126f0_36 s_140052c00_37
#define s_1419126f0_38 s_1402720a0_2
#define s_1419126f0_39 s_140001830_35

struct s_1419126f0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[80];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[12];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[44];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[12];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419126f0_0) == 256, "");
struct s_1419126f0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[52];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
    uint8_t _pad_0x5a[6];
    uint64_t f0x60_64;
    uint16_t f0x68_16;
    uint8_t _pad_0x6a[6];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[40];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419126f0_1) == 212, "");
struct s_1419126f0_37 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419126f0_37) == 116, "");

#define s_140862600_1 class_1463e5de0
struct class_1463e5de0;
struct s_1419126f0_0;
struct s_1419126f0_1;
struct s_1400016d0_33;

void sub_1419126f0(struct s_1419126f0_0 *a1, struct s_1419126f0_1 *a2, struct s_1419126f0_2 *a3, struct s_140862600_1 *a4);

#ifdef __cplusplus
}
#endif
