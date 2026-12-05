#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a78f40_32 s_14005c700_36
#define s_143a78f40_37 s_14005c700_36
#define s_143a78f40_33 s_14005c700_37
#define s_143a78f40_38 s_14005c700_37
#define s_143a78f40_34 s_1400ca9a0_35
#define s_143a78f40_35 s_140253c20_33

struct s_143a78f40_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[180];
            uint32_t f0xe0_32;
            uint32_t f0xe4_32;
            uint32_t f0xe8_32;
            uint8_t _pad_0xec[4];
            union { uint32_t f0xf0_32; float f0xf0_f32; };
            uint32_t f0xf4_32;
            uint8_t _pad_0xf8[220];
            uint8_t f0x1d4_8;
            uint8_t _pad_0x1d5[1];
            uint8_t f0x1d6_8;
            uint8_t _pad_0x1d7[25];
            union { uint32_t f0x1f0_32; float f0x1f0_f32; };
            uint8_t _pad_0x1f4[16];
            uint32_t f0x204_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[468];
            uint32_t f0x1d4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a78f40_0) == 520, "");
struct s_143a78f40_36 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[425];
    uint8_t f0x1d5_8;
    uint8_t _pad_0x1d6[46];
    uint32_t f0x204_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a78f40_36) == 520, "");

struct class_146526650;
struct class_1465266c0;
struct s_143a78f40_0;

extern const uint8_t g_1465266c0[];

int32_t sub_143a78f40(struct s_143a78f40_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
