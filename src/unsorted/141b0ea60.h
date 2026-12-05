#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b0ea60_0 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[2];
    uint16_t f0xca_16;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[2];
    uint16_t f0xda_16;
    uint8_t _pad_0xdc[4];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[2];
    uint16_t f0xea_16;
    uint8_t _pad_0xec[4];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[2];
    uint16_t f0xfa_16;
    uint8_t _pad_0xfc[4];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[2];
    uint16_t f0x10a_16;
    uint8_t _pad_0x10c[4];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[2];
    uint16_t f0x11a_16;
    uint8_t _pad_0x11c[92];
    uint32_t f0x178_32;
    uint32_t f0x17c_32;
    uint64_t f0x180_64;
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b0ea60_0) == 408, "");

struct s_141b0ea60_0;

void sub_141b0ea60(struct s_141b0ea60_0 *a1);

#ifdef __cplusplus
}
#endif
