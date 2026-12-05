#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455b53d0_2 s_1410e4630_37

struct s_1455b53d0_0 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[32];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t f0x7c_8;
    uint8_t _pad_0x7d[3];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t f0x88_8;
    uint8_t f0x89_8;
    uint8_t _pad_0x8a[2];
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[40];
    uint16_t f0xc0_16;
    uint8_t _pad_0xc2[6];
    uint8_t f0xc8_8;
    uint8_t f0xc9_8;
    uint8_t f0xca_8;
    uint8_t f0xcb_8;
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455b53d0_0) == 205, "");

struct s_1455b53d0_0;
struct s_1410e4630_37;

void sub_1455b53d0(struct s_1455b53d0_0 *a1, void *a2, struct s_1455b53d0_2 *a3);

#ifdef __cplusplus
}
#endif
