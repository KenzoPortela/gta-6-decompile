#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419e4890_0 s_1419e3e00_0
#define s_1419e3e00_1 s_1400044d0_16
#define s_1419e3e00_2 s_140025f40_2

struct s_1419e3e00_0 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[12];
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint64_t f0x44_64;
            uint8_t _pad_0x4c[4];
            union { uint32_t f0x50_32; float f0x50_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419e3e00_0) == 84, "");
struct s_1419e3e00_32 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint16_t f0x2_16;
            uint16_t f0x4_16;
            uint16_t f0x6_16;
            uint8_t _pad_0x8[8];
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint8_t f0x1c_8;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419e3e00_32) == 29, "");

struct s_1419e3e00_0;
struct s_1400044d0_16;
struct s_140025f40_2;
struct s_1419e3e00_0;

int8_t sub_1419e3e00(struct s_1419e3e00_0 *a1, struct s_1419e3e00_1 *a2, struct s_1419e3e00_2 *a3, void *a4, uint64_t a5);
float sub_1419e4890(struct s_1419e4890_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
