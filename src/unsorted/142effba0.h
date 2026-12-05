#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f00ab0_0 s_140005570_0
#define s_142f00c60_32 s_140657b20_32

struct s_142effba0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[88];
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint64_t f0xe0_64;
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint64_t f0x100_64;
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[4];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[8];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142effba0_0) == 296, "");
struct s_142f00c60_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f00c60_0) == 64, "");
struct s_142f00c60_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f00c60_33) == 32, "");

struct s_142effba0_0;
struct s_140005570_0;
struct s_142f00c60_0;

void sub_142effba0(struct s_142effba0_0 *a1);
void sub_142f00ab0(struct s_142f00ab0_0 *a1);
void sub_142f00c60(struct s_142f00c60_0 *a1);

#ifdef __cplusplus
}
#endif
