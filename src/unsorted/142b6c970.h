#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b6c970_32 s_140001440_34
#define s_142b6c970_33 s_1400019e0_34
#define s_142b6c970_34 s_140001440_34
#define s_142b6c970_35 s_14003d350_38
#define s_142b6c970_36 s_1400019e0_34
#define s_142b6c970_37 s_140001440_34

struct s_142b6c970_0 {
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[16];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[44];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[100];
    uint32_t f0x164_32;
    uint8_t _pad_0x168[64];
    uint64_t f0x1a8_64;
    uint8_t _pad_0x1b0[44];
    uint32_t f0x1dc_32;
    uint8_t _pad_0x1e0[412];
    uint32_t f0x37c_32;
    uint8_t _pad_0x380[48];
    uint64_t f0x3b0_64;
    uint8_t _pad_0x3b8[44];
    uint32_t f0x3e4_32;
    uint8_t _pad_0x3e8[232];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[20];
    uint16_t f0x4e8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b6c970_0) == 1258, "");

struct s_142b6c970_0;

void sub_142b6c970(struct s_142b6c970_0 *a1);

#ifdef __cplusplus
}
#endif
