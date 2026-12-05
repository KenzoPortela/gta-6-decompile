#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145af7500_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[44];
    uint8_t f0x58_8;
    uint8_t _pad_0x59[7];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[12];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[48];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145af7500_0) == 212, "");

struct s_145af7500_0;

struct s_145af7500_0 *sub_145af7500(struct s_145af7500_0 *a1);

#ifdef __cplusplus
}
#endif
