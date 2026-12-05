#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141e3e020_0 {
    uint8_t _pad_0x0[704];
    uint32_t f0x2c0_32;
    uint8_t _pad_0x2c4[4];
    uint64_t f0x2c8_64;
    uint32_t f0x2d0_32;
    uint8_t _pad_0x2d4[4];
    uint64_t f0x2d8_64;
    uint8_t _pad_0x2e0[144];
    uint32_t f0x370_32;
    uint8_t _pad_0x374[4];
    uint64_t f0x378_64;
    uint8_t _pad_0x380[4];
    uint32_t f0x384_32;
    uint64_t f0x388_64;
    uint32_t f0x390_32;
    uint32_t f0x394_32;
    uint64_t f0x398_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e3e020_0) == 928, "");
struct s_141e3e020_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e3e020_1) == 57, "");

struct s_141e3e020_0;
struct s_141e3e020_1;

void sub_141e3e020(struct s_141e3e020_0 *a1, struct s_141e3e020_1 *a2);

#ifdef __cplusplus
}
#endif
