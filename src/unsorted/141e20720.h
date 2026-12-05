#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e20720_0 s_140141730_0
#define s_141e20720_35 s_140148d10_119
#define s_141e20720_32 s_140c958e0_0
#define s_141e20720_38 s_140026960_0
#define s_141e20720_39 s_1401438b0_36

struct s_141e20720_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e20720_33) == 16, "");
struct s_141e20720_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e20720_34) == 37, "");
struct s_141e20720_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[40];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[11];
    uint16_t f0x73_16;
    uint8_t f0x75_8;
    uint8_t _pad_0x76[10];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[60];
    uint8_t f0xc8_8;
    uint8_t _pad_0xc9[15];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[12];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[6];
    uint8_t f0xf6_8;
    uint8_t _pad_0xf7[3593];
    uint64_t f0xf00_64;
    uint16_t f0xf08_16;
    uint16_t f0xf0a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e20720_36) == 3852, "");
struct s_141e20720_37 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[106];
    uint8_t f0xf6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e20720_37) == 247, "");

struct s_140141730_0;

void sub_141e20720(struct s_141e20720_0 *a1);

#ifdef __cplusplus
}
#endif
