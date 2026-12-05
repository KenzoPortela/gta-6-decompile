#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a91ef0_0 s_140594db0_1
#define s_145a91f70_0 s_140594db0_1

struct s_145a91cc0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[16];
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[16];
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint32_t f0x110_32;
    uint8_t _pad_0x114[4];
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint8_t _pad_0x128[16];
    uint64_t f0x138_64;
    uint64_t f0x140_64;
    uint64_t f0x148_64;
    uint8_t _pad_0x150[144];
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[4];
    uint64_t f0x1e8_64;
    uint64_t f0x1f0_64;
    uint8_t _pad_0x1f8[16];
    uint64_t f0x208_64;
    uint64_t f0x210_64;
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a91cc0_0) == 544, "");
struct s_145a91cc0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a91cc0_32) == 16, "");
struct s_145a91cc0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a91cc0_33) == 16, "");
struct s_145a91cc0_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a91cc0_34) == 16, "");
struct s_145a91cc0_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a91cc0_35) == 16, "");
struct s_145a91cc0_36 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a91cc0_36) == 16, "");
struct s_145a91cc0_37 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a91cc0_37) == 16, "");

struct s_145a91cc0_0;
struct s_140594db0_1;
struct s_140594db0_1;

struct s_145a91cc0_0 *sub_145a91cc0(struct s_145a91cc0_0 *a1);
__regs_t sub_145a91ef0(struct s_145a91ef0_0 *a1, void *a2);
__regs_t sub_145a91f70(struct s_145a91f70_0 *a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
