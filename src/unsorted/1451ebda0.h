#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451ebda0_32 s_140001550_32
#define s_1451ebda0_33 s_140032130_34
#define s_1451ebda0_34 s_140003a10_33
#define s_1451ebda0_35 s_140040120_33
#define s_1451ebda0_36 s_140073030_34
#define s_1451ebda0_37 s_140040120_33
#define s_1451ebda0_38 s_140040120_33
#define s_1451ec1f0_0 s_1416088c0_36
#define s_1451ec1f0_1 s_1400d0d50_35
#define s_1451ec1f0_2 s_1451ec1f0_1

struct s_1451ebda0_1 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451ebda0_1) == 56, "");
struct s_1451ec1f0_3 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[8];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451ec1f0_3) == 64, "");

struct s_1451ebda0_1;
struct s_1416088c0_36;
struct s_1400d0d50_35;
struct s_1400d0d50_35;
struct s_1451ec1f0_3;

int8_t sub_1451ebda0(void *a1, struct s_1451ebda0_1 *a2);
float sub_1451ec1f0(struct s_1451ec1f0_0 *a1, struct s_1451ec1f0_1 *a2, struct s_1451ec1f0_2 *a3, struct s_1451ec1f0_3 *a4);

#ifdef __cplusplus
}
#endif
