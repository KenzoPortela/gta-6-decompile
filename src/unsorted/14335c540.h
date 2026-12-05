#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14335c540_32 s_1400016d0_33
#define s_14335ca10_32 s_140070be0_32
#define s_14335c540_33 s_1401bd830_32
#define s_14335c540_34 s_1400019e0_34
#define s_14335c540_35 s_1400019e0_34

struct s_14335c540_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14335c540_0) == 80, "");
struct s_14335ca10_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[60];
            union { uint32_t f0x58_32; float f0x58_f32; };
            uint8_t _pad_0x5c[4];
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[121];
            uint8_t f0x79_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14335ca10_0) == 124, "");

struct s_14335c540_0;
struct s_14335ca10_0;

void sub_14335c540(struct s_14335c540_0 *a1);
int8_t sub_14335ca10(struct s_14335ca10_0 *a1);

#ifdef __cplusplus
}
#endif
