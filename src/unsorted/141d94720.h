#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d94720_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[268];
    uint32_t f0x170_32;
    uint8_t _pad_0x174[768];
    uint32_t f0x474_32;
    uint8_t _pad_0x478[56];
    uint32_t f0x4b0_32;
    uint8_t _pad_0x4b4[2140];
    uint32_t f0xd10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d94720_0) == 3348, "");

struct s_141d94720_0;

struct s_141d94720_0 *sub_141d94720(struct s_141d94720_0 *a1);

#ifdef __cplusplus
}
#endif
