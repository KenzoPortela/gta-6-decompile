#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a563d0_0 {
    uint8_t _pad_0x0[164];
    uint64_t f0xa4_64;
    uint64_t f0xac_64;
    uint64_t f0xb4_64;
    uint16_t f0xbc_16;
    uint8_t _pad_0xbe[2];
    uint32_t f0xc0_32;
    uint16_t f0xc4_16;
    uint8_t _pad_0xc6[18];
    uint32_t f0xd8_32;
    uint8_t f0xdc_8;
    uint8_t _pad_0xdd[3];
    uint32_t f0xe0_32;
    uint16_t f0xe4_16;
    uint8_t f0xe6_8;
    uint8_t _pad_0xe7[1];
    uint32_t f0xe8_32;
    uint8_t f0xec_8;
    uint8_t _pad_0xed[19];
    uint8_t f0x100_8;
    uint8_t _pad_0x101[3];
    uint64_t f0x104_64;
    uint32_t f0x10c_32;
    uint16_t f0x110_16;
    uint8_t f0x112_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a563d0_0) == 275, "");

struct s_145a563d0_0;

struct s_145a563d0_0 *sub_145a563d0(struct s_145a563d0_0 *a1);

#ifdef __cplusplus
}
#endif
