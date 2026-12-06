#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144636080_32 s_1400016d0_33
#define s_144636080_33 s_1403d1f30_34
#define s_144636080_35 s_140001440_32
#define s_144636080_38 s_1403979d0_38
#define s_144636080_39 s_1400ca9a0_35
#define s_144636080_40 s_140003c30_33
#define s_144636080_42 s_140081520_33
#define s_144636080_43 s_1409a05a0_34
#define s_144636080_44 s_14000af30_16
#define s_144ecf9b0_16 s_140f1af60_33

struct s_144636080_34 {
    uint8_t _pad_0x0[5588];
    uint8_t f0x15d4_8;
    uint8_t _pad_0x15d5[47];
    union { uint32_t f0x1604_32; float f0x1604_f32; };
    union { uint32_t f0x1608_32; float f0x1608_f32; };
    union { uint32_t f0x160c_32; float f0x160c_f32; };
    uint8_t _pad_0x1610[464];
    union { uint32_t f0x17e0_32; float f0x17e0_f32; };
    union { uint32_t f0x17e4_32; float f0x17e4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144636080_34) == 6120, "");
struct s_144636080_36 {
    uint8_t _pad_0x0[3712];
    uint32_t f0xe80_32;
    uint8_t _pad_0xe84[992];
    uint32_t f0x1264_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144636080_36) == 4712, "");
struct s_144636080_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144636080_37) == 24, "");
struct s_144636080_41 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144636080_41) == 2208, "");

struct class_14665a4f0;
struct s_140f1af60_33;


#ifdef __cplusplus
}
#endif
