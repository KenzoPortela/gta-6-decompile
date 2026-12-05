#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a337b0_0 s_1405e53a0_0
#define s_141a337b0_33 s_141680be0_0
#define s_141a337b0_32 s_140040120_33

struct s_141a337b0_1 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[20];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[20];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[20];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[20];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[48];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[28];
    uint32_t f0x114_32;
    uint8_t _pad_0x118[28];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[28];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[96];
    uint32_t f0x1b8_32;
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[4];
    uint32_t f0x1c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a337b0_1) == 456, "");

struct s_1405e53a0_0;
struct s_141a337b0_1;

uint64_t sub_141a337b0(struct s_141a337b0_0 *a1, struct s_141a337b0_1 *a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
