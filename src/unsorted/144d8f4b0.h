#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d8f4b0_0 s_144980910_0
#define s_144d8f600_0 s_144980910_0
#define s_144d8f910_0 s_144980910_0
#define s_144d8f4b0_32 s_1449820d0_32
#define s_144d8f910_32 s_1449820d0_32
#define s_144d8f900_16 s_1400f9c40_32
#define s_144d8f910_33 s_144d8f910_16

struct s_144d8f600_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint8_t f0x38_8;
    uint8_t _pad_0x39[7];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d8f600_32) == 88, "");
struct s_144d8f600_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d8f600_33) == 256, "");
struct s_144d8f900_0 {
    uint8_t _pad_0x0[592];
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d8f900_0) == 600, "");
struct s_144d8f910_16 {
    uint8_t _pad_0x0[1200];
    uint64_t f0x4b0_64;
    uint32_t f0x4b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d8f910_16) == 1212, "");

struct s_144980910_0;
struct s_144980910_0;
struct s_144d8f900_0;
struct s_1400f9c40_32;
struct s_144980910_0;

extern const v256_t g_146186080;
extern const v256_t g_1461860a0;
extern const v256_t g_1461860c0;
extern const v256_t g_1461860e0;
extern const v256_t g_146186100;
extern const v256_t g_146186120;
extern const v256_t g_146186140;
extern const v256_t g_146186160;
extern const v256_t g_1461861a0;

void sub_144d8f4b0(struct s_144d8f4b0_0 *a1);
uint64_t sub_144d8f600(struct s_144d8f600_0 *a1, uint8_t a2);
struct s_144d8f900_16 *sub_144d8f900(struct s_144d8f900_0 *a1);
void sub_144d8f910(struct s_144d8f910_0 *a1);

#ifdef __cplusplus
}
#endif
