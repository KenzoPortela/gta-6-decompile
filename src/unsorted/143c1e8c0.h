#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c1e8c0_1 s_140005030_32

struct s_143c1e8c0_0 {
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t f0xb4_8;
    uint8_t f0xb5_8;
    uint8_t f0xb6_8;
    uint8_t f0xb7_8;
    uint8_t _pad_0xb8[88];
    uint64_t f0x110_64;
    uint8_t f0x118_8;
    uint8_t f0x119_8;
    uint8_t _pad_0x11a[26];
    uint8_t f0x134_8;
    uint8_t f0x135_8;
    uint8_t _pad_0x136[2];
    uint8_t f0x138_8;
    uint8_t f0x139_8;
    uint32_t f0x13a_32;
    uint8_t f0x13e_8;
    uint8_t f0x13f_8;
    uint8_t f0x140_8;
    uint32_t f0x141_32;
    uint8_t f0x145_8;
    uint8_t _pad_0x146[18];
    uint32_t f0x158_32;
    uint8_t f0x15c_8;
    uint8_t f0x15d_8;
    uint32_t f0x15e_32;
    uint8_t f0x162_8;
    uint8_t f0x163_8;
    uint8_t f0x164_8;
    uint8_t _pad_0x165[11];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[4];
    uint32_t f0x17c_32;
    uint8_t f0x180_8;
    uint8_t f0x181_8;
    uint8_t f0x182_8;
    uint8_t _pad_0x183[1];
    uint8_t f0x184_8;
    uint8_t f0x185_8;
    uint8_t _pad_0x186[30];
    uint32_t f0x1a4_32;
    uint8_t f0x1a8_8;
    uint8_t _pad_0x1a9[19];
    uint32_t f0x1bc_32;
    uint8_t f0x1c0_8;
    uint8_t f0x1c1_8;
    uint8_t f0x1c2_8;
    uint8_t _pad_0x1c3[12];
    uint8_t f0x1cf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c1e8c0_0) == 464, "");

struct s_143c1e8c0_0;
struct s_140005030_32;

int8_t sub_143c1e8c0(struct s_143c1e8c0_0 *a1, struct s_143c1e8c0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
