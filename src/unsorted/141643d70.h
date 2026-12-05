#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141643d70_0 s_14005c4d0_0
#define s_141643d70_2 s_140a2e3c0_0
#define s_141643d70_3 s_14005d3e0_0
#define s_1416441d0_0 s_141643d70_32
#define s_1416441d0_1 s_140a2e3c0_0
#define s_1416441d0_2 s_140a2e3c0_0

struct s_141643d70_1 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint16_t f0x2_16;
            uint16_t f0x4_16;
            uint16_t f0x6_16;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141643d70_1) == 12, "");
struct s_141643d70_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[208];
            uint32_t f0xd0_32;
            uint32_t f0xd4_32;
            uint8_t _pad_0xd8[72];
            union { uint32_t f0x120_32; float f0x120_f32; };
            union { uint32_t f0x124_32; float f0x124_f32; };
            union { uint32_t f0x128_32; float f0x128_f32; };
            uint8_t _pad_0x12c[4];
            union { uint32_t f0x130_32; float f0x130_f32; };
            union { uint32_t f0x134_32; float f0x134_f32; };
            union { uint32_t f0x138_32; float f0x138_f32; };
            uint8_t _pad_0x13c[212];
            union { uint32_t f0x210_32; float f0x210_f32; };
            union { uint32_t f0x214_32; float f0x214_f32; };
            uint8_t _pad_0x218[24];
            union { uint32_t f0x230_32; float f0x230_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[213];
            uint8_t f0xd5_8;
            uint8_t _pad1_0xd6[78];
            uint64_t f0x124_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141643d70_32) == 564, "");

struct s_14005c4d0_0;
struct s_141643d70_1;
struct s_140a2e3c0_0;
struct s_14005d3e0_0;
struct s_141643d70_32;
struct s_140a2e3c0_0;
struct s_140a2e3c0_0;

extern const uint8_t g_146176a68[];

float sub_141643d70(struct s_141643d70_0 *a1, struct s_141643d70_1 *a2, struct s_141643d70_2 *a3, struct s_141643d70_3 *a4);
void sub_1416441d0(struct s_1416441d0_0 *a1, struct s_1416441d0_1 *a2, struct s_1416441d0_2 *a3);

#ifdef __cplusplus
}
#endif
