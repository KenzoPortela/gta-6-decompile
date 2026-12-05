#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141db8310_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141db8310_0) == 136, "");
struct s_141db8310_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[16];
    uint64_t f0x44_64;
    uint8_t _pad_0x4c[36];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[16];
    uint16_t f0x84_16;
    uint8_t f0x86_8;
    uint8_t _pad_0x87[33];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[16];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[68];
    uint64_t f0x110_64;
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141db8310_32) == 284, "");
struct s_141db8310_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[16];
    uint64_t f0x44_64;
    uint8_t _pad_0x4c[36];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[16];
    uint16_t f0x84_16;
    uint8_t f0x86_8;
    uint8_t _pad_0x87[33];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[16];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[68];
    uint64_t f0x110_64;
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141db8310_33) == 284, "");

struct s_141db8310_0;

extern const v256_t g_14617a040;
extern const v256_t g_14617a080;
extern const v256_t g_14617a0a0;

void sub_141db8310(struct s_141db8310_0 *a1);

#ifdef __cplusplus
}
#endif
