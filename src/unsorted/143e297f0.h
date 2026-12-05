#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e2a030_32 s_143b99b20_0

struct s_143e297f0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint16_t f0x50_16;
    uint16_t f0x52_16;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint16_t f0x70_16;
    uint16_t f0x72_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e297f0_32) == 116, "");
struct s_143e297f0_33 {
    uint8_t _pad_0x0[40];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[22];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint16_t f0x50_16;
    uint8_t _pad_0x52[6];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint16_t f0x70_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e297f0_33) == 114, "");
struct s_143e29fc0_0 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint64_t f0x14_64;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e29fc0_0) == 44, "");
struct s_143e2a030_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e2a030_0) == 12, "");
struct s_143e2a030_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e2a030_1) == 10, "");
struct s_143e2a030_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e2a030_33) == 34, "");

struct class_146559820;
struct s_143e29fc0_0;
struct s_143e2a030_0;
struct s_143e2a030_1;

extern const uint8_t g_146559820[];

struct s_143e29fc0_0 *sub_143e29fc0(struct s_143e29fc0_0 *a1);
void sub_143e2a030(struct s_143e2a030_0 *a1, struct s_143e2a030_1 *a2);

#ifdef __cplusplus
}
#endif
