#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414761d0_1 s_1400016d0_33
#define s_1414761d0_0 s_140275110_33
#define s_1414761d0_32 s_140001440_32
#define s_1414763d0_0 s_1400262f0_0

struct s_141476230_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[28];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[68];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[8];
    uint32_t f0xb4_32;
    uint16_t f0xb8_16;
    uint8_t _pad_0xba[2];
    uint64_t f0xbc_64;
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[4];
    uint64_t f0xcc_64;
    uint8_t _pad_0xd4[4];
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[1];
    uint16_t f0xe5_16;
    uint8_t f0xe7_8;
    uint8_t _pad_0xe8[1];
    uint16_t f0xe9_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141476230_0) == 235, "");

struct s_140275110_33;
struct s_1400016d0_33;
struct s_141476230_0;
struct s_1400262f0_0;

void sub_141476170(void *a1, uint64_t a2, uint16_t a3, uint32_t a4);
void sub_1414761d0(struct s_1414761d0_0 *a1, struct s_1414761d0_1 *a2);
struct s_141476230_0 *sub_141476230(struct s_141476230_0 *a1, uint32_t a2, uint16_t a3);
void sub_1414763d0(struct s_1414763d0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
