#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141bfd230_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint64_t f0xa4_64;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bfd230_0) == 196, "");
struct s_141bfd990_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[515];
    uint32_t f0x210_32;
    uint8_t _pad_0x214[92];
    uint64_t f0x270_64;
    uint8_t _pad_0x278[56];
    uint64_t f0x2b0_64;
    uint8_t _pad_0x2b8[8];
    uint32_t f0x2c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bfd990_0) == 708, "");

struct s_141bfd230_0;
struct s_141bfd990_0;

struct s_141bfd230_0 *sub_141bfd230(struct s_141bfd230_0 *a1, uint64_t a2, int32_t a3, int32_t a4, uint32_t a5, uint32_t a6);
struct s_141bfd990_0 *sub_141bfd990(struct s_141bfd990_0 *a1);

#ifdef __cplusplus
}
#endif
