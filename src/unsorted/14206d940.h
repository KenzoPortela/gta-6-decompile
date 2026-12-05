#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14206d940_32 s_1400016d0_33
#define s_14206d940_33 s_14000b5b0_33

struct s_14206d940_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[452];
            union { uint32_t f0x1c4_32; float f0x1c4_f32; };
            uint8_t _pad_0x1c8[28];
            uint32_t f0x1e4_32;
            uint8_t _pad_0x1e8[28];
            uint32_t f0x204_32;
            uint8_t _pad_0x208[28];
            uint32_t f0x224_32;
            uint8_t _pad_0x228[28];
            uint32_t f0x244_32;
            uint8_t _pad_0x248[28];
            uint32_t f0x264_32;
            uint8_t _pad_0x268[28];
            uint32_t f0x284_32;
            uint8_t _pad_0x288[28];
            uint32_t f0x2a4_32;
            uint8_t _pad_0x2a8[28];
            uint32_t f0x2c4_32;
            uint8_t _pad_0x2c8[28];
            uint32_t f0x2e4_32;
            uint8_t _pad_0x2e8[64];
            uint32_t f0x328_32;
            uint8_t _pad_0x32c[4];
            uint64_t f0x330_64;
            uint8_t _pad_0x338[328];
            uint8_t f0x480_8;
            uint8_t f0x481_8;
            uint8_t f0x482_8;
            uint8_t _pad_0x483[1];
            uint8_t f0x484_8;
            uint8_t _pad_0x485[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1156];
            uint32_t f0x484_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14206d940_2) == 1160, "");
#define s_14206d940_0 class_146522430

struct class_146522430;
struct s_14206d940_2;

void sub_14206d940(struct class_146522430 *a1, void *a2, struct s_14206d940_2 *a3);

#ifdef __cplusplus
}
#endif
