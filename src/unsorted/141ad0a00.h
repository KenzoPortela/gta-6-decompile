#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ad0a00_0 s_1400c0340_33
#define s_14582ca10_0 s_14179d4f0_32

struct s_141ad0a00_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ad0a00_2) == 36, "");
struct s_141ad0a90_0 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[12];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[12];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[12];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[12];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[12];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[12];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[20];
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint64_t f0xdc_64;
    uint8_t _pad_0xe4[160];
    uint32_t f0x184_32;
    uint8_t _pad_0x188[60];
    uint32_t f0x1c4_32;
    uint8_t _pad_0x1c8[12];
    uint32_t f0x1d4_32;
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[4];
    uint32_t f0x1e0_32;
    uint32_t f0x1e4_32;
    uint32_t f0x1e8_32;
    uint8_t _pad_0x1ec[4];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ad0a90_0) == 504, "");

struct s_1400c0340_33;
struct s_141ad0a00_2;
struct s_141ad0a90_0;
struct s_14179d4f0_32;

int32_t sub_141ad0a00(struct s_141ad0a00_0 *a1, struct s_14582ca10_0 *a2, struct s_141ad0a00_2 *a3);
void sub_141ad0a90(struct s_141ad0a90_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
