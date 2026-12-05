#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141960360_0 s_141960020_0
#define s_141960360_35 s_141960020_32
#define s_141960020_33 s_14000a690_32
#define s_141960360_32 s_141960020_33
#define s_141960020_35 s_1402713e0_1
#define s_141960020_36 s_140141810_42
#define s_141960360_34 s_1402713e0_1
#define s_141960360_36 s_1400668b0_32

struct s_141960020_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[15];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141960020_0) == 56, "");
struct s_141960020_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[112];
    union { uint32_t f0x84_32; float f0x84_f32; };
    uint8_t _pad_0x88[88];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[72];
    union { uint32_t f0x130_32; float f0x130_f32; };
    uint8_t _pad_0x134[10316];
    uint64_t f0x2980_64;
    uint8_t _pad_0x2988[16];
    uint64_t f0x2998_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141960020_32) == 10656, "");
struct s_141960020_34 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141960020_34) == 1800, "");
struct s_141960360_33 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141960360_33) == 1800, "");

struct s_141960020_0;
struct s_141960020_0;

void sub_141960020(struct s_141960020_0 *a1);
int8_t sub_141960360(struct s_141960360_0 *a1, float a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
