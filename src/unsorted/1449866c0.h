#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1449866c0_1 {
    uint8_t _pad_0x0[208];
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449866c0_1) == 284, "");

struct s_1449866c0_1;

void sub_1449866c0(uint64_t a1, struct s_1449866c0_1 *a2);

#ifdef __cplusplus
}
#endif
