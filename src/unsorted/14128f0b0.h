#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14128f0b0_2 s_1400016d0_33
#define s_14128f420_0 s_1400016d0_33
#define s_14128f700_1 s_1400016d0_33
#define s_14128f700_32 s_1400016d0_33
#define s_14128f700_0 s_14128f0b0_0
#define s_14128f0b0_1 s_1403c5ea0_1
#define s_14128f420_2 s_14128f0b0_1
#define s_14128f200_1 s_14010e990_2
#define s_14128f220_32 s_140031a00_38
#define s_14128f260_1 s_140115030_32
#define s_14128f260_33 s_140057c80_38
#define s_14128f2d0_33 s_1403979d0_38
#define s_14128f2d0_38 s_14006ef00_0
#define s_14128f420_38 s_140001440_32
#define s_14128f570_2 s_140088f00_0
#define s_14128f570_39 s_14010e990_37
#define s_14128f700_33 s_14122a650_0
#define s_14128f700_34 s_140115030_32
#define s_14128f700_36 s_140057c80_38
#define s_140329f40_0 s_1400016d0_33
#define s_1426d0970_0 s_142516c90_78
#define s_1426d0970_1 s_1400016d0_33

struct s_14128f0b0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint64_t f0x50_64;
            uint8_t f0x58_8;
            uint8_t _pad_0x59[7];
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint16_t f0x6c_16;
            uint16_t f0x6e_16;
            union { uint32_t f0x70_32; float f0x70_f32; };
            uint8_t _pad_0x74[4];
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint8_t _pad_0x80[8];
            uint64_t f0x88_64;
            uint32_t f0x90_32;
            uint8_t f0x94_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[1];
            uint8_t f0x19_8;
            uint8_t _pad1_0x1a[70];
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint8_t _pad1_0x70[8];
            uint64_t f0x78_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f0b0_0) == 149, "");
struct s_14128f0b0_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint8_t f0xa_8;
            uint8_t f0xb_8;
            uint8_t f0xc_8;
            uint8_t f0xd_8;
            uint8_t _pad_0xe[2];
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint32_t f0x20_32;
            uint64_t f0x24_64;
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64;
            uint8_t _pad_0x68[16];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[32];
            uint32_t f0x9c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[11];
            uint16_t f0xb_16;
            uint8_t _pad1_0xd[67];
            uint64_t f0x50_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f0b0_3) == 160, "");
struct s_14128f260_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f260_32) == 24, "");
struct s_14128f2d0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f2d0_32) == 24, "");
struct s_14128f2d0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f2d0_34) == 48, "");
struct s_14128f2d0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f2d0_35) == 40, "");
struct s_14128f2d0_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f2d0_36) == 156, "");
struct s_14128f2d0_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
    uint8_t _pad_0x9c[272];
    uint32_t f0x1ac_32;
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f2d0_37) == 440, "");
struct s_14128f420_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f420_32) == 36, "");
struct s_14128f420_33 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[797];
    uint8_t f0x34d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f420_33) == 846, "");
struct s_14128f420_34 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f420_34) == 280, "");
struct s_14128f420_35 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint16_t f0xa8_16;
    uint8_t _pad_0xaa[14];
    uint64_t f0xb8_64;
    uint16_t f0xc0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f420_35) == 194, "");
struct s_14128f420_36 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f420_36) == 280, "");
struct s_14128f420_37 {
    uint8_t _pad_0x0[457];
    uint8_t f0x1c9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f420_37) == 458, "");
struct s_14128f570_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f570_32) == 48, "");
struct s_14128f570_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f570_33) == 40, "");
struct s_14128f570_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f570_34) == 156, "");
struct s_14128f570_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f570_35) == 156, "");
struct s_14128f570_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f570_36) == 48, "");
struct s_14128f570_37 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f570_37) == 156, "");
struct s_14128f570_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f570_38) == 40, "");
struct s_14128f700_2 {
    uint8_t _pad_0x0[9];
    uint8_t f0x9_8;
    uint8_t f0xa_8;
    uint8_t f0xb_8;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t _pad_0xe[22];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[28];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[12];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f700_2) == 120, "");
struct s_14128f700_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f700_35) == 24, "");
struct s_14128f700_37 {
    uint8_t _pad_0x0[28264];
    uint64_t f0x6e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f700_37) == 28272, "");
struct s_14128f700_38 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[2];
    uint8_t f0x3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128f700_38) == 4, "");

struct s_1400016d0_33;
struct s_14128f0b0_0;
struct s_1403c5ea0_1;
struct s_1400016d0_33;
struct s_14128f0b0_3;
struct s_14010e990_2;
struct s_140115030_32;
struct s_1400016d0_33;
struct s_1403c5ea0_1;
struct s_140088f00_0;
struct s_14128f0b0_0;
struct s_1400016d0_33;
struct s_14128f700_2;
struct s_142516c90_78;
struct s_1400016d0_33;

void sub_14128f0b0(struct s_14128f0b0_0 *a1, struct s_14128f0b0_1 *a2, struct s_14128f0b0_2 *a3, struct s_14128f0b0_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint64_t a11, uint64_t a12);
void sub_14128f200(uint32_t a1, struct s_14128f200_1 *a2);
void sub_14128f220(uint32_t a1, uint32_t a2, struct s_1426d0970_0 *a3, struct s_1426d0970_1 *a4, uint64_t a5, uint64_t a6);
uint64_t sub_14128f260(uint32_t a1, struct s_14128f260_1 *a2, uint64_t a3, void *a4);
void sub_14128f2d0(uint32_t a1, uint64_t a2, uint8_t a3, void *a4, uint64_t a5);
uint64_t sub_14128f420(struct s_14128f420_0 *a1, uint64_t a2, struct s_14128f420_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6);
void sub_14128f570(uint64_t a1, struct s_140329f40_0 *a2, struct s_14128f570_2 *a3);
void sub_14128f700(struct s_14128f700_0 *a1, struct s_14128f700_1 *a2, struct s_14128f700_2 *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint32_t a9);

#ifdef __cplusplus
}
#endif
