#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ed6110_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[46];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
    uint8_t _pad_0x65[3];
    uint64_t f0x68_64;
    uint16_t f0x70_16;
    uint8_t _pad_0x72[46];
    uint32_t f0xa0_32;
    uint8_t f0xa4_8;
    uint8_t _pad_0xa5[3];
    uint64_t f0xa8_64;
    uint16_t f0xb0_16;
    uint8_t _pad_0xb2[46];
    uint32_t f0xe0_32;
    uint8_t f0xe4_8;
    uint8_t _pad_0xe5[3];
    uint64_t f0xe8_64;
    uint16_t f0xf0_16;
    uint8_t _pad_0xf2[46];
    uint32_t f0x120_32;
    uint8_t f0x124_8;
    uint8_t _pad_0x125[3];
    uint64_t f0x128_64;
    uint16_t f0x130_16;
    uint8_t _pad_0x132[14];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[12];
    uint16_t f0x150_16;
    uint8_t _pad_0x152[46];
    uint32_t f0x180_32;
    uint8_t f0x184_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ed6110_0) == 389, "");

struct s_145ed6110_0;

struct s_145ed6110_0 *sub_145ed6110(struct s_145ed6110_0 *a1);

#ifdef __cplusplus
}
#endif
