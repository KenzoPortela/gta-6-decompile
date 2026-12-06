#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419fcde0_0 s_1408491a0_0
#define s_1419fcde0_1 s_14196add0_1
#define s_1419fcde0_33 s_140001440_34
#define s_1419fcde0_34 s_1400019e0_34
#define s_1419fd1b0_16 s_14005d3e0_43
#define s_1419fd1b0_32 s_14005d3e0_43
#define s_14196add0_1 s_140001440_32

struct s_1419fcde0_32 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[292];
    uint8_t f0x188_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419fcde0_32) == 393, "");
struct s_1419fd1e0_0 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[20];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[20];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[20];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[20];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[24];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[28];
    uint32_t f0x114_32;
    uint8_t _pad_0x118[28];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[28];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[24];
    uint8_t f0x170_8;
    uint8_t _pad_0x171[23];
    uint8_t f0x188_8;
    uint8_t _pad_0x189[7];
    uint32_t f0x190_32;
    uint32_t f0x194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419fd1e0_0) == 408, "");
struct s_1419fd1e0_1 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[20];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[20];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[20];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[20];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[24];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[28];
    uint32_t f0x114_32;
    uint8_t _pad_0x118[28];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[28];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[24];
    uint8_t f0x170_8;
    uint8_t _pad_0x171[23];
    uint8_t f0x188_8;
    uint8_t _pad_0x189[11];
    uint32_t f0x194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419fd1e0_1) == 408, "");

struct s_1408491a0_0;
struct s_140001440_32;
struct s_1419fd1e0_0;
struct s_1419fd1e0_1;

extern const uint8_t g_14652e060[];

void sub_1419fcde0(struct s_1419fcde0_0 *a1, struct s_1419fcde0_1 *a2, uint8_t a3, uint8_t a4);
void sub_1419fd1b0(uint32_t a1, uint8_t a2);
struct s_1419fd1e0_0 *sub_1419fd1e0(struct s_1419fd1e0_0 *a1, struct s_1419fd1e0_1 *a2);

#ifdef __cplusplus
}
#endif
