#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d6bdf0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[8];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[968];
    uint32_t f0x480_32;
    uint32_t f0x484_32;
    uint8_t _pad_0x488[8];
    uint64_t f0x490_64;
    uint32_t f0x498_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d6bdf0_0) == 1180, "");

struct s_141d6bdf0_0;

int32_t sub_141d6bdf0(struct s_141d6bdf0_0 *a1);

#ifdef __cplusplus
}
#endif
