#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b88590_0 s_1400016d0_33
#define s_142b88590_33 s_140049890_33
#define s_142b88590_36 s_140049890_33
#define s_142b88590_38 s_1404298d0_33
#define s_142b88590_43 s_140014250_35

struct s_142b88590_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b88590_34) == 40, "");
struct s_142b88590_35 {
    uint8_t _pad_0x0[328];
    uint32_t f0x148_32;
    union { uint32_t f0x14c_32; float f0x14c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b88590_35) == 336, "");
struct s_142b88590_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b88590_37) == 36, "");
struct s_142b88590_39 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[1];
    uint8_t f0x5_8;
    uint8_t _pad_0x6[26];
    uint64_t f0x20_64;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[8];
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b88590_39) == 72, "");
struct s_142b88590_40 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b88590_40) == 32, "");
struct s_142b88590_41 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b88590_41) == 432, "");
struct s_142b88590_42 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b88590_42) == 48, "");
#define s_142b88590_32 class_1463e5de0

struct s_1400016d0_33;

void sub_142b88590(struct s_142b88590_0 *a1);

#ifdef __cplusplus
}
#endif
