#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145572a70_32 s_14003aff0_32

struct s_145572a70_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[15];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[8];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[8];
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[3];
    uint64_t f0xa4_64;
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[8];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[16];
    uint32_t f0xd4_32;
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[16];
    uint64_t f0xf0_64;
    uint8_t f0xf8_8;
    uint8_t f0xf9_8;
    uint8_t _pad_0xfa[2];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145572a70_1) == 256, "");
#define s_145572a70_0 class_14671ce10

#define s_145572a70_0 class_14671ce10
struct class_14671ce10;
struct s_145572a70_1;

struct s_145572a70_0 *sub_145572a70(struct s_145572a70_0 *a1, struct s_145572a70_1 *a2);

#ifdef __cplusplus
}
#endif
