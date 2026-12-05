#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ebe3d0_0 {
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[1];
    uint32_t f0x9a_32;
    uint8_t _pad_0x9e[6];
    uint16_t f0xa4_16;
    uint8_t _pad_0xa6[4];
    uint64_t f0xaa_64;
    uint16_t f0xb2_16;
    uint8_t _pad_0xb4[384];
    uint32_t f0x234_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ebe3d0_0) == 568, "");

struct s_145ebe3d0_0;

struct s_145ebe3d0_0 *sub_145ebe3d0(struct s_145ebe3d0_0 *a1);

#ifdef __cplusplus
}
#endif
