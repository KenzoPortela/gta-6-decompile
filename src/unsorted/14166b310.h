#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/14010ab40.h"
#define s_14166da10_41 s_140007c20_0
#define s_14166da10_42 s_140007c20_0
#define s_14166b310_46 s_140034e90_1
#define s_14166b310_32 s_14010ab40_32
#define s_14166b310_34 s_14010ab40_32
#define s_14166cac0_32 s_14010ab40_32
#define s_14166cac0_33 s_14010ab40_32
#define s_14166cff0_35 s_1407f4f10_0
#define s_14166cff0_37 s_1407f4f10_0
#define s_14166b310_2 s_1408bb260_34
#define s_14166da10_45 s_14166b310_33
#define s_14166e080_33 s_14166b310_33
#define s_14166b310_35 s_1403573d0_32
#define s_14166b310_37 s_140150220_38
#define s_14166b310_38 s_1403573d0_32
#define s_14166b310_40 s_140150220_38
#define s_14166b310_41 s_1403573d0_32
#define s_14166b310_42 s_14001de10_33
#define s_14166b310_43 s_140f6c490_2
#define s_14166b310_44 s_14001de10_33
#define s_14166b310_45 s_14029af50_1
#define s_14166b310_48 s_1403573d0_32
#define s_14166ca40_2 s_14001b8c0_0
#define s_14166ca90_32 s_140e257d0_0
#define s_14166ca90_33 s_14001de10_33
#define s_14166cca0_33 s_14053e3d0_0
#define s_14166cff0_32 s_1411b26d0_39
#define s_14166cff0_33 s_14001de10_33
#define s_14166cff0_34 s_14029af50_1
#define s_14166cff0_36 s_140f6c490_2
#define s_14166cff0_38 s_14029af50_1
#define s_14166cff0_39 s_140f6c490_2
#define s_14166d350_33 s_14053e3d0_0
#define s_14166d7e0_33 s_14053e3d0_0
#define s_14166d7e0_34 s_1401cc4a0_32
#define s_14166da10_32 s_140001550_32
#define s_14166da10_39 s_140003a10_33
#define s_14166da10_40 s_140003a10_33
#define s_14166da10_44 s_140014c60_34
#define s_14166e080_35 s_14053e3d0_0
#define s_14166e080_36 s_14053e3d0_0
#define s_14166e080_38 s_14053e3d0_0
#define s_14166e080_40 s_14053e3d0_0
#define s_14166e080_42 s_14053e3d0_0
#define s_14166e080_45 s_140cf3050_38
#define s_14166e080_47 s_140cf3050_40
#define s_14166e080_49 s_140cf3050_40
#define s_14166e080_51 s_140cf3050_38
#define s_14166e080_53 s_140cf3050_38
#define s_14166e080_55 s_14039dc10_46
#define s_14166e080_58 s_140cf3050_40
#define s_14166e080_60 s_14039dc10_46
#define s_14166e080_64 s_14001bfc0_32
#define s_14166e080_66 s_14011bbf0_32
#define s_14166f310_32 s_1415f6c30_32
#define s_14166f350_35 s_140003fc0_36
#define s_14166f350_36 s_140003fc0_36
#define s_14166f350_37 s_140003fc0_36
#define s_14166f350_38 s_1403573d0_32
#define s_14166f350_39 s_1403573d0_32
#define s_14166f350_40 s_1403573d0_32
#define s_140b98260_0 s_14036ec40_0
#define s_144ff7ca0_0 s_14003bdc0_0

#define FD_SLOTS_class_146698670 FD_SLOTS_class_146695010 \
    fn_t vf18;
struct class_146698670_vtbl { FD_SLOTS_class_146698670 } __attribute__((packed));
_Static_assert(sizeof(struct class_146698670_vtbl) == 152, "");
#define FD_FIELDS_class_146698670 FD_FIELDS_class_146695010 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x70[128]; \
            uint64_t f0xf0_64;  \
            uint64_t f0xf8_64;  \
            uint64_t f0x100_64;  \
            uint64_t f0x108_64;  \
            uint64_t f0x110_64;  \
            uint64_t f0x118_64;  \
            uint64_t f0x120_64;  \
            uint64_t f0x128_64;  \
            uint64_t f0x130_64;  \
            union { uint32_t f0x138_32; float f0x138_f32; }; \
            union { uint32_t f0x13c_32; float f0x13c_f32; }; \
            union { uint32_t f0x140_32; float f0x140_f32; }; \
            union { uint32_t f0x144_32; float f0x144_f32; }; \
            union { uint32_t f0x148_32; float f0x148_f32; }; \
            union { uint32_t f0x14c_32; float f0x14c_f32; }; \
            uint8_t f0x150_8; \
            uint8_t _pad_0x151[63]; \
            uint32_t f0x190_32; \
            uint16_t f0x194_16; \
            uint8_t _pad_0x196[2]; \
            uint32_t f0x198_32; \
            uint32_t f0x19c_32; \
            uint8_t f0x1a0_8; \
            uint8_t _pad_0x1a1[15]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x70[200]; \
            uint64_t f0x138_64; \
            uint8_t _pad1_0x140[8]; \
            uint64_t f0x148_64; \
            uint32_t f0x150_32; \
            uint8_t _pad1_0x154[60]; \
            uint64_t f0x190_64; \
        }; \
    };
struct class_146698670 { union { struct class_146698670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146698670 
#ifdef __cplusplus
struct class_146698670 * deleting_dtor(uint32_t a2); uint64_t vf18(struct class_146699460 *a2); void dtor(); void sub_14166b310(uint32_t a2, struct s_1408bb260_34 *a3); void vf1(); void vf17(uint32_t a2, struct s_1448f6720_2 *a3); void vf2(); void vf3(); void vf4(); void vf9(struct s_1448f6050_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146698670) == 432, "");
struct s_14166b310_33 {
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[16];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[36];
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[5];
    uint8_t f0x71_8;
    uint8_t _pad_0x72[18];
    union { uint32_t f0x84_32; float f0x84_f32; };
    uint8_t _pad_0x88[5];
    uint8_t f0x8d_8;
    uint8_t _pad_0x8e[18];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    uint8_t _pad_0xa4[5];
    uint8_t f0xa9_8;
    uint8_t _pad_0xaa[70];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[4];
    uint32_t f0xf8_32;
    uint8_t f0xfc_8;
    uint8_t f0xfd_8;
    uint8_t _pad_0xfe[6];
    uint32_t f0x104_32;
    union { uint32_t f0x108_32; float f0x108_f32; };
    union { uint32_t f0x10c_32; float f0x10c_f32; };
    union { uint32_t f0x110_32; float f0x110_f32; };
    union { uint32_t f0x114_32; float f0x114_f32; };
    union { uint32_t f0x118_32; float f0x118_f32; };
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    uint8_t _pad_0x120[64];
    union { uint32_t f0x160_32; float f0x160_f32; };
    union { uint32_t f0x164_32; float f0x164_f32; };
    uint32_t f0x168_32;
    union { uint32_t f0x16c_32; float f0x16c_f32; };
    union { uint32_t f0x170_32; float f0x170_f32; };
    union { uint32_t f0x174_32; float f0x174_f32; };
    union { uint32_t f0x178_32; float f0x178_f32; };
    uint8_t f0x17c_8;
    uint8_t _pad_0x17d[3];
    union { uint32_t f0x180_32; float f0x180_f32; };
    union { uint32_t f0x184_32; float f0x184_f32; };
    union { uint32_t f0x188_32; float f0x188_f32; };
    union { uint32_t f0x18c_32; float f0x18c_f32; };
    uint8_t f0x190_8;
    uint8_t _pad_0x191[3];
    union { uint32_t f0x194_32; float f0x194_f32; };
    uint8_t f0x198_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166b310_33) == 409, "");
struct s_14166b310_36 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166b310_36) == 16, "");
struct s_14166b310_39 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166b310_39) == 16, "");
struct s_14166b310_47 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[24];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166b310_47) == 132, "");
struct s_14166ca90_1 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166ca90_1) == 15160, "");
struct s_14166cff0_1 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166cff0_1) == 15160, "");
struct s_14166d350_2 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[4];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166d350_2) == 25, "");
struct s_14166da10_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[15144];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166da10_2) == 15160, "");
struct s_14166da10_33 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[31];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166da10_33) == 48, "");
struct s_14166da10_34 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[4703];
    uint16_t f0x1268_16;
    uint8_t _pad_0x126a[280];
    uint16_t f0x1382_16;
    uint8_t _pad_0x1384[28];
    uint16_t f0x13a0_16;
    uint16_t f0x13a2_16;
    uint8_t _pad_0x13a4[148];
    uint64_t f0x1438_64;
    uint8_t f0x1440_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166da10_34) == 5185, "");
struct s_14166da10_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4696];
    uint16_t f0x1268_16;
    uint8_t _pad_0x126a[280];
    uint16_t f0x1382_16;
    uint8_t _pad_0x1384[28];
    uint16_t f0x13a0_16;
    uint16_t f0x13a2_16;
    uint8_t _pad_0x13a4[148];
    uint64_t f0x1438_64;
    uint8_t f0x1440_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166da10_35) == 5185, "");
struct s_14166da10_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[107];
    uint8_t f0x7b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166da10_36) == 124, "");
struct s_14166da10_37 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[47];
    uint8_t f0x7b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166da10_37) == 124, "");
struct s_14166da10_38 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[55];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166da10_38) == 76, "");
struct s_14166da10_43 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[328];
    union { uint32_t f0x178_32; float f0x178_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166da10_43) == 380, "");
struct s_14166e080_37 {
    uint8_t _pad_0x0[72];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[65];
    uint8_t f0x8d_8;
    uint8_t _pad_0x8e[270];
    uint32_t f0x19c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166e080_37) == 416, "");
struct s_14166e080_39 {
    uint8_t _pad_0x0[72];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[20];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[15];
    uint8_t f0x7b_8;
    uint8_t _pad_0x7c[288];
    uint32_t f0x19c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166e080_39) == 416, "");
struct s_14166e080_41 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[15];
    uint8_t f0x7b_8;
    uint8_t _pad_0x7c[17];
    uint8_t f0x8d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166e080_41) == 142, "");
struct s_14166e080_43 {
    uint8_t _pad_0x0[141];
    uint8_t f0x8d_8;
    uint8_t _pad_0x8e[1];
    uint8_t f0x8f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166e080_43) == 144, "");
struct s_14166e080_44 {
    uint8_t _pad_0x0[141];
    uint8_t f0x8d_8;
    uint8_t _pad_0x8e[15010];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166e080_44) == 15160, "");
struct s_14166e080_46 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166e080_46) == 15160, "");
struct s_14166e080_48 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166e080_48) == 15160, "");
struct s_14166e080_50 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166e080_50) == 15160, "");
struct s_14166e080_52 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166e080_52) == 15160, "");
struct s_14166e080_54 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166e080_54) == 15160, "");
struct s_14166e080_56 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[126];
    uint8_t f0x8e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166e080_56) == 143, "");
struct s_14166e080_57 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[15092];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166e080_57) == 15160, "");
struct s_14166e080_59 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166e080_59) == 15160, "");
struct s_14166e080_61 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[120];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166e080_61) == 140, "");
struct s_14166e080_62 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166e080_62) == 60, "");
struct s_14166e080_63 {
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[216];
    uint32_t f0x164_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166e080_63) == 360, "");
struct s_14166e080_65 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166e080_65) == 24, "");
struct s_14166f350_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166f350_32) == 16, "");
struct s_14166f350_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166f350_33) == 16, "");
struct s_14166f350_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166f350_34) == 16, "");
#define s_14166cca0_32 class_146696f80
#define s_14166d350_32 class_146696f80
#define s_14166d7e0_32 class_146696f80
#define s_14166e080_34 class_146696f80
#define s_14166b310_0 class_146698670
#define s_14166cac0_0 class_146698670
#define s_14166cff0_0 class_146698670
#define s_14166d350_0 class_146698670
#define s_14166d7e0_0 class_146698670
#define s_14166da10_0 class_146698670
#define s_14166e080_0 class_146698670
#define s_14166cca0_2 class_146699020
#define s_14166d350_1 class_146699020
#define s_14166d7e0_1 class_146699020
#define s_14166e080_32 class_146699020
#define s_14166e080_1 class_14669edf0

struct class_1465e2900;
struct class_146698670;
struct class_146699460;
struct class_14669b1c0;
struct s_140004b40_0;
struct s_14036ec40_0;
struct s_1408bb260_34;
struct s_14001b8c0_0;
struct s_14166d350_2;
#define s_14166e080_1 class_14669edf0
struct class_14669edf0;
struct s_14003bdc0_0;

extern const uint8_t g_14676e8ac[];

uint128_t sub_14166ca40(uint128_t a1, float a2, struct s_14166ca40_2 *a3);
uint64_t sub_14166ca70(uint32_t a1, uint32_t a2);
void sub_14166cac0(struct class_146698670 *a1, struct s_144ff7ca0_0 *a2);
void sub_14166cb60(struct class_146698670 *a1, struct class_146699460 *a2, float a3, float a4, uint32_t a5);
float sub_14166cca0(void *a1, void *a2, struct class_146699460 *a3);
void sub_14166cff0(struct class_146698670 *a1, struct class_146699460 *a2, float a3, float a4);
void sub_14166d350(struct class_146698670 *a1, struct class_146699460 *a2, struct s_14166d350_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8, uint8_t a9);
float sub_14166d780(struct class_146699460 *a1, uint128_t a2, uint64_t a3);
void sub_14166d7e0(struct class_146698670 *a1, struct class_146699460 *a2, uint64_t a3);
struct class_1465e2900 *sub_14166d960(struct s_140b98260_0 *a1, uint32_t a2, struct s_140004b40_0 *a3);
void sub_14166da10(struct class_146698670 *a1, void *a2, struct class_146699460 *a3);
void sub_14166e080(struct class_146698670 *a1, struct s_14166e080_1 *a2, void *a3, void *a4, uint8_t a5);
int32_t sub_14166f350(uint8_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13);

#ifdef __cplusplus
}
#endif
