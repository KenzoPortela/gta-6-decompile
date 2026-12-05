#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142678940_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[135];
            union { uint32_t f0x88_32; float f0x88_f32; };
            uint32_t f0x8c_32;
            union { uint32_t f0x90_32; float f0x90_f32; };
            uint8_t _pad_0x94[4];
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[4];
            uint8_t f0xa0_8;
            uint8_t f0xa1_8;
            uint8_t f0xa2_8;
            uint8_t f0xa3_8;
            union { uint32_t f0xa4_32; float f0xa4_f32; };
            union { uint32_t f0xa8_32; float f0xa8_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[160];
            uint16_t f0xa0_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[160];
            uint32_t f0xa0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142678940_0) == 172, "");
struct s_142678940_1 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142678940_1) == 28, "");

struct s_142678940_0;
struct s_142678940_1;

float sub_142678940(struct s_142678940_0 *a1, struct s_142678940_1 *a2);

#ifdef __cplusplus
}
#endif
