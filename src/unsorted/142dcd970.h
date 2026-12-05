#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142dcdf10_32 s_1400065c0_32
#define s_142dcdf10_33 s_140072420_39

struct s_142dcd980_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dcd980_0) == 72, "");
struct s_142dcdf10_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dcdf10_0) == 232, "");
struct s_142dcdf10_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dcdf10_34) == 16, "");
struct s_142dce220_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dce220_0) == 56, "");

struct s_142dcd980_0;
struct s_142dcdf10_0;
struct s_142dce220_0;

void sub_142dcd970(uint64_t a1, struct s_142dcd980_0 *a2);
void sub_142dcd980(struct s_142dcd980_0 *a1);
void sub_142dcdf10(struct s_142dcdf10_0 *a1);
void sub_142dce220(struct s_142dce220_0 *a1);

#ifdef __cplusplus
}
#endif
