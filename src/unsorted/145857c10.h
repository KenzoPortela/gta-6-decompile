#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145857c10_2 s_140096f50_134
#define s_145857de0_0 s_140003c30_33
#define s_145857de0_2 s_14003aff0_32
#define s_145857e00_0 s_140395ba0_33
#define s_145857e00_2 s_1405608c0_32
#define s_145857e20_0 s_1400554e0_0
#define s_145857e20_2 s_1403c72a0_45

struct s_145857c10_1 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[8];
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[3];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[3];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145857c10_1) == 104, "");
struct s_145857c70_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[92];
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint8_t f0xac_8;
    uint8_t f0xad_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145857c70_0) == 174, "");
struct s_145857eb0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145857eb0_0) == 17, "");
struct s_145857eb0_1 {
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
    uint8_t _pad_0x81[3];
    union { uint32_t f0x84_32; float f0x84_f32; };
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[20];
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145857eb0_1) == 161, "");
struct s_145857f10_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145857f10_0) == 56, "");
struct s_145857f10_1 {
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[15];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint8_t _pad_0x68[8];
    uint32_t f0x70_32;
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145857f10_1) == 128, "");

struct s_145857c10_1;
struct s_140096f50_134;
struct s_145857c70_0;
struct s_140003c30_33;
struct s_14003aff0_32;
struct s_140395ba0_33;
struct s_1405608c0_32;
struct s_1400554e0_0;
struct s_1403c72a0_45;
struct s_145857eb0_0;
struct s_145857eb0_1;
struct s_145857f10_0;
struct s_145857f10_1;

extern const uint8_t g_146300e80[];
extern const uint8_t g_146300e94[];

void sub_145857c10(uint64_t a1, struct s_145857c10_1 *a2, struct s_145857c10_2 *a3, uint32_t a4);
void sub_145857c70(struct s_145857c70_0 *a1, uint128_t a2, uint8_t a3);
int32_t sub_145857db0(uint64_t a1);
int32_t sub_145857dc0(uint32_t a1);
void sub_145857de0(struct s_145857de0_0 *a1, uint32_t a2, struct s_145857de0_2 *a3);
uint128_t sub_145857e00(struct s_145857e00_0 *a1, uint32_t a2, struct s_145857e00_2 *a3, uint128_t a4);
void sub_145857e20(struct s_145857e20_0 *a1, uint32_t a2, struct s_145857e20_2 *a3);
int32_t sub_145857e50(uint32_t a1);
void sub_145857e70(uint32_t a1, uint32_t a2, void *a3);
int8_t sub_145857eb0(struct s_145857eb0_0 *a1, struct s_145857eb0_1 *a2, float a3);
int32_t sub_145857f10(struct s_145857f10_0 *a1, struct s_145857f10_1 *a2);

#ifdef __cplusplus
}
#endif
