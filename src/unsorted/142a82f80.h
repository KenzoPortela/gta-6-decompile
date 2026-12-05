#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a82f80_35 s_142a82f80_32
#define s_142a82f80_36 s_142a82f80_32
#define s_142a82f80_34 s_140001830_35
#define s_142a83080_0 s_1400262f0_0
#define s_142a83080_32 s_140001550_33
#define s_142a83080_36 s_140150ab0_32
#define s_142a83080_38 s_1400262f0_0
#define s_142a83080_39 s_140150ab0_32
#define s_142a83080_40 s_140014c60_34

struct s_142a82f80_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a82f80_0) == 48, "");
struct s_142a82f80_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a82f80_32) == 40, "");
struct s_142a82f80_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a82f80_33) == 41, "");
struct s_142a82f80_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a82f80_37) == 24, "");
struct s_142a83080_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a83080_33) == 16, "");
struct s_142a83080_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[232];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[8];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a83080_34) == 320, "");
struct s_142a83080_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a83080_35) == 32, "");
struct s_142a83080_41 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a83080_41) == 24, "");
#define s_142a83080_37 class_146628a10

struct s_142a82f80_0;
struct s_1400262f0_0;

void sub_142a82f80(struct s_142a82f80_0 *a1);
void sub_142a83080(struct s_142a83080_0 *a1);

#ifdef __cplusplus
}
#endif
