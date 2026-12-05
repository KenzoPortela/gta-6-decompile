#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b1ca00_34 s_140001830_35
#define s_143b1ca00_35 s_140150ab0_32
#define s_143b1ca00_36 s_140150ab0_32
#define s_143b1ca00_37 s_140014c60_34
#define s_143b1d400_0 s_140096f50_131

struct s_143b1ca00_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b1ca00_32) == 32, "");
struct s_143b1ca00_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b1ca00_33) == 41, "");
struct s_143b1ca00_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b1ca00_38) == 24, "");
struct s_143b1ca00_39 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b1ca00_39) == 56, "");
struct s_143b1ca00_40 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b1ca00_40) == 56, "");
struct s_143b1d230_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b1d230_0) == 136, "");
struct s_143b1d2f0_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b1d2f0_0) == 104, "");

struct class_14652b638;
struct s_143b1d230_0;
struct s_143b1d2f0_0;
struct s_140096f50_131;

extern const uint8_t g_14652b638[];

void sub_143b1d230(struct s_143b1d230_0 *a1);
void sub_143b1d2f0(struct s_143b1d2f0_0 *a1);
void sub_143b1d400(struct s_143b1d400_0 *a1);

#ifdef __cplusplus
}
#endif
