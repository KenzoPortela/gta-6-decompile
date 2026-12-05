#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144586580_0 s_14040bfb0_1
#define s_144586580_1 s_14005d3e0_0
#define s_144586cd0_0 s_140303700_1
#define s_144586cd0_1 s_144586820_0
#define s_144586d50_0 s_1401f2540_1
#define s_144586d80_0 s_140303700_1
#define s_144586d80_1 s_144586820_0
#define s_144586d80_2 s_140303700_1

struct s_144586820_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144586820_0) == 64, "");
struct s_144586820_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144586820_1) == 64, "");

struct s_14040bfb0_1;
struct s_14005d3e0_0;
struct s_144586820_0;
struct s_144586820_1;
struct s_140303700_1;
struct s_144586820_0;
struct s_1401f2540_1;
struct s_140303700_1;
struct s_144586820_0;
struct s_140303700_1;

void sub_144586550(struct s_144586580_0 *a1, void *a2);
float sub_144586580(struct s_144586580_0 *a1, struct s_144586580_1 *a2);
void sub_144586820(struct s_144586820_0 *a1, struct s_144586820_1 *a2);
float sub_144586cd0(struct s_144586cd0_0 *a1, struct s_144586cd0_1 *a2, float a3, float a4, uint32_t a5, uint32_t a6);
float sub_144586d50(struct s_144586d50_0 *a1);
float sub_144586d80(struct s_144586d80_0 *a1, struct s_144586d80_1 *a2, struct s_144586d80_2 *a3);

#ifdef __cplusplus
}
#endif
