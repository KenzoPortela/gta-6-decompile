#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141a66010_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint32_t f0xd_32;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
    uint16_t f0x14_16;
    uint8_t _pad_0x16[2];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t f0x28_8;
    uint16_t f0x29_16;
    uint32_t f0x2b_32;
    uint8_t _pad_0x2f[1];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    uint64_t f0x34_64;
    uint16_t f0x3c_16;
    uint8_t _pad_0x3e[2];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint8_t f0x4a_8;
    uint8_t _pad_0x4b[1];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a66010_0) == 80, "");
struct s_141a66010_32 {
    uint8_t _pad_0x0[392];
    uint8_t f0x188_8;
    uint8_t _pad_0x189[3];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a66010_32) == 400, "");

struct s_141a66010_0;

void sub_141a66010(struct s_141a66010_0 *a1);

#ifdef __cplusplus
}
#endif
