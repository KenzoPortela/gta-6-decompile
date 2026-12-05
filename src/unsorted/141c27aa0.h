#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141c27aa0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[264];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[10];
    uint8_t f0x11e_8;
    uint8_t _pad_0x11f[137];
    uint64_t f0x1a8_64;
    uint8_t _pad_0x1b0[20];
    uint32_t f0x1c4_32;
    uint8_t _pad_0x1c8[8016];
    uint64_t f0x2118_64;
    uint8_t _pad_0x2120[4];
    uint32_t f0x2124_32;
    uint8_t _pad_0x2128[12];
    uint8_t f0x2134_8;
    uint8_t _pad_0x2135[3];
    uint32_t f0x2138_32;
    uint8_t _pad_0x213c[1580];
    uint32_t f0x2768_32;
    uint8_t _pad_0x276c[4];
    uint64_t f0x2770_64;
    uint64_t f0x2778_64;
    uint32_t f0x2780_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c27aa0_0) == 10116, "");

struct s_141c27aa0_0;

extern uint8_t g_146c31cb0[];

int8_t sub_141c27aa0(struct s_141c27aa0_0 *a1, uint32_t a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
