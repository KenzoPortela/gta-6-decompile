#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14161fec0_32 s_140001550_32
#define s_14161fec0_33 s_140003a10_33
#define s_14161fec0_34 s_140003fc0_33

struct s_14161fec0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[88];
    uint32_t f0x84_32;
    uint16_t f0x88_16;
    uint8_t f0x8a_8;
    uint8_t _pad_0x8b[5];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[16];
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[12];
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[8];
    uint8_t f0xd0_8;
    uint8_t _pad_0xd1[7];
    uint32_t f0xd8_32;
    uint64_t f0xdc_64;
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161fec0_0) == 232, "");

struct s_14161fec0_0;

struct s_14161fec0_0 *sub_14161fec0(struct s_14161fec0_0 *a1);

#ifdef __cplusplus
}
#endif
