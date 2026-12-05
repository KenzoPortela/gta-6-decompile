#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453edf20_34 s_140463520_32
#define s_1453edf20_37 s_1408257c0_0
#define s_1453edf20_0 s_140c34ef0_0
#define s_1453edf20_32 s_140004850_16
#define s_1453edf20_33 s_1400fb700_33
#define s_1453edf20_36 s_140014650_34
#define s_1453edf20_39 s_140014650_34
#define s_1453edf20_40 s_14125aea0_32
#define s_1453edf20_42 s_140014650_34

struct s_1453edf20_35 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[20];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[28];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[15];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453edf20_35) == 101, "");
struct s_1453edf20_38 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453edf20_38) == 80, "");
struct s_1453edf20_41 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453edf20_41) == 80, "");
#define s_1453edf20_1 class_1466dfd90

struct s_140c34ef0_0;
#define s_1453edf20_1 class_1466dfd90
struct class_1466dfd90;

void sub_1453edf20(struct s_1453edf20_0 *a1, struct s_1453edf20_1 *a2);

#ifdef __cplusplus
}
#endif
