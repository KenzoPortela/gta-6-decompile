#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141473ac0_32 s_140001550_32
#define s_141473ac0_33 s_140003a10_33
#define s_141473ac0_34 s_140003fc0_33

struct s_141473ac0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint16_t f0x24_16;
    uint8_t _pad_0x26[42];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint16_t f0x94_16;
    uint8_t f0x96_8;
    uint8_t _pad_0x97[1];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[56];
    uint64_t f0xdc_64;
    uint16_t f0xe4_16;
    uint8_t _pad_0xe6[2];
    uint32_t f0xe8_32;
    uint64_t f0xec_64;
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[16];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[16];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141473ac0_0) == 296, "");

struct s_141473ac0_0;

struct s_141473ac0_0 *sub_141473ac0(struct s_141473ac0_0 *a1);

#ifdef __cplusplus
}
#endif
