#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14129d560_33 s_1400016d0_33
#define s_14129d560_36 s_1400016d0_33
#define s_14129d560_52 s_1400016d0_33
#define s_14129ebd0_1 s_1400016d0_33
#define s_14129f920_0 s_1400016d0_33
#define s_14129d560_32 s_14002fc40_0
#define s_14129f540_2 s_14002fc40_0
#define s_14129f920_1 s_14002fc40_0
#define s_14129f920_37 s_1409a15b0_0
#define s_14129d560_34 s_1400c0460_35
#define s_14129d560_35 s_14000b5b0_33
#define s_14129d560_37 s_1401a8fa0_43
#define s_14129d560_38 s_140001440_34
#define s_14129d560_39 s_140001440_34
#define s_14129e8b0_32 s_14129d560_40
#define s_14129e990_33 s_14129d560_40
#define s_14129ebd0_33 s_14129d560_40
#define s_14129ed60_32 s_14129d560_40
#define s_14129f000_32 s_14129d560_40
#define s_14129f780_34 s_14129d560_40
#define s_14129f9f0_36 s_14129d560_40
#define s_14129d560_42 s_140001440_34
#define s_14129d560_43 s_140051d40_34
#define s_14129d560_44 s_140001440_34
#define s_14129d560_45 s_1401d04d0_50
#define s_14129d560_46 s_140003340_34
#define s_14129d560_48 s_140003340_34
#define s_14129d560_49 s_140051d40_34
#define s_14129d560_51 s_14000b8b0_2
#define s_14129d560_53 s_140082570_33
#define s_14129d560_54 s_14007a9f0_0
#define s_14129d560_55 s_140082570_33
#define s_14129d560_56 s_14007a9f0_0
#define s_14129ebd0_2 s_140082570_33
#define s_14129ed60_33 s_140c78820_37
#define s_14129ed60_39 s_14039dc10_71
#define s_14129ed60_40 s_14039dc10_71
#define s_14129f540_32 s_140082570_33
#define s_14129f540_34 s_1400ce820_33
#define s_14129f540_35 s_140082570_33
#define s_14129f540_36 s_1400525e0_33
#define s_14129f540_37 s_14014da20_64
#define s_14129f540_38 s_140002320_36
#define s_14129f540_39 s_1400525e0_33
#define s_14129f780_33 s_1402ee3f0_32
#define s_14129f890_0 s_140bb2c30_34
#define s_14129f920_32 s_140082570_33
#define s_14129f920_34 s_1406c9970_32
#define s_14129f920_35 s_140082570_33
#define s_14129f9f0_32 s_140341d40_32
#define s_14129f9f0_35 s_1400df830_33
#define s_14129f9f0_42 s_140003340_34
#define s_1400d0320_1 s_1400016d0_33

#define FD_SLOTS_class_146645950 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146645950_vtbl { FD_SLOTS_class_146645950 } __attribute__((packed));
_Static_assert(sizeof(struct class_146645950_vtbl) == 24, "");
#define FD_FIELDS_class_146645950 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
            union { uint32_t f0x40_32; float f0x40_f32; }; \
            union { uint32_t f0x44_32; float f0x44_f32; }; \
            uint32_t f0x48_32; \
            union { uint32_t f0x4c_32; float f0x4c_f32; }; \
            union { uint32_t f0x50_32; float f0x50_f32; }; \
            uint32_t f0x54_32; \
            uint32_t f0x58_32; \
            union { uint32_t f0x5c_32; float f0x5c_f32; }; \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
            union { uint32_t f0x68_32; float f0x68_f32; }; \
            union { uint32_t f0x6c_32; float f0x6c_f32; }; \
            union { uint32_t f0x70_32; float f0x70_f32; }; \
            uint8_t _pad_0x74[8]; \
            uint32_t f0x7c_32; \
            uint32_t f0x80_32; \
            uint8_t _pad_0x84[4]; \
            uint32_t f0x88_32; \
            uint32_t f0x8c_32; \
            uint32_t f0x90_32; \
            uint32_t f0x94_32; \
            uint32_t f0x98_32; \
            uint32_t f0x9c_32; \
            uint8_t _pad_0xa0[12]; \
            union { uint32_t f0xac_32; float f0xac_f32; }; \
            uint8_t _pad_0xb0[12]; \
            union { uint32_t f0xbc_32; float f0xbc_f32; }; \
            union { uint32_t f0xc0_32; float f0xc0_f32; }; \
            union { uint32_t f0xc4_32; float f0xc4_f32; }; \
            union { uint32_t f0xc8_32; float f0xc8_f32; }; \
            union { uint32_t f0xcc_32; float f0xcc_f32; }; \
            union { uint32_t f0xd0_32; float f0xd0_f32; }; \
            union { uint32_t f0xd4_32; float f0xd4_f32; }; \
            union { uint32_t f0xd8_32; float f0xd8_f32; }; \
            uint8_t _pad_0xdc[8]; \
            union { uint32_t f0xe4_32; float f0xe4_f32; }; \
            union { uint32_t f0xe8_32; float f0xe8_f32; }; \
            uint8_t _pad_0xec[4]; \
            uint8_t f0xf0_8; \
            uint8_t _pad_0xf1[7]; \
            uint64_t f0xf8_64; \
            uint32_t f0x100_32; \
            uint8_t _pad_0x104[4]; \
            uint64_t f0x108_64;  \
            uint16_t f0x110_16; \
            uint16_t f0x112_16; \
            uint8_t _pad_0x114[4]; \
            uint64_t f0x118_64; \
            uint32_t f0x120_32; \
            uint8_t _pad_0x124[4]; \
            uint8_t f0x128_8; \
            uint8_t _pad_0x129[7]; \
            uint64_t f0x130_64; \
            uint32_t f0x138_32; \
            uint8_t _pad_0x13c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[140]; \
            uint64_t f0x94_64; \
            uint8_t _pad1_0x9c[102]; \
            uint16_t f0x102_16; \
            uint8_t _pad1_0x104[12]; \
            uint32_t f0x110_32; \
            uint8_t _pad1_0x114[14]; \
            uint16_t f0x122_16; \
            uint8_t _pad1_0x124[22]; \
            uint16_t f0x13a_16; \
        }; \
    };
struct class_146645950 { union { struct class_146645950_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146645950 
#ifdef __cplusplus
struct class_146645950 * ctor(); struct class_146645950 * deleting_dtor(uint32_t a2); void dtor(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146645950) == 320, "");
struct s_14129d560_40 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint32_t f0x48_32;
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[8];
    uint32_t f0x7c_32;
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t _pad_0x84[4];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[12];
    union { uint32_t f0xac_32; float f0xac_f32; };
    uint8_t _pad_0xb0[12];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[8];
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    uint8_t f0xf0_8;
    uint8_t _pad_0xf1[7];
    uint64_t f0xf8_64;
    uint16_t f0x100_16;
    uint8_t _pad_0x102[6];
    uint64_t f0x108_64;
    uint16_t f0x110_16;
    uint8_t _pad_0x112[6];
    uint64_t f0x118_64;
    uint16_t f0x120_16;
    uint8_t _pad_0x122[278];
    uint64_t f0x238_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129d560_40) == 576, "");
struct s_14129d560_41 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[108];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129d560_41) == 132, "");
struct s_14129d560_47 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129d560_47) == 304, "");
struct s_14129d560_50 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129d560_50) == 304, "");
struct s_14129e990_32 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[10037];
    uint8_t f0x2a45_8;
    uint8_t _pad_0x2a46[38];
    uint16_t f0x2a6c_16;
    uint8_t f0x2a6e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129e990_32) == 10863, "");
struct s_14129ebd0_32 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129ebd0_32) == 304, "");
struct s_14129ebd0_34 {
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129ebd0_34) == 132, "");
struct s_14129ed60_34 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[140];
    uint64_t f0x160_64;
    uint8_t _pad_0x168[1256];
    uint64_t f0x650_64;
    uint8_t _pad_0x658[480];
    uint32_t f0x838_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129ed60_34) == 2108, "");
struct s_14129ed60_35 {
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[12];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[140];
    uint64_t f0x160_64;
    uint8_t _pad_0x168[24];
    uint64_t f0x180_64;
    uint8_t _pad_0x188[1712];
    uint32_t f0x838_32;
    uint8_t _pad_0x83c[268];
    uint32_t f0x948_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129ed60_35) == 2380, "");
struct s_14129ed60_36 {
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[12];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[172];
    uint64_t f0x180_64;
    uint8_t _pad_0x188[24];
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[76];
    uint8_t f0x1f0_8;
    uint8_t _pad_0x1f1[1879];
    uint32_t f0x948_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129ed60_36) == 2380, "");
struct s_14129ed60_37 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[364];
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[76];
    uint8_t f0x1f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129ed60_37) == 497, "");
struct s_14129ed60_38 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[71];
    uint8_t f0x7b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129ed60_38) == 124, "");
struct s_14129f000_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[139];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129f000_33) == 160, "");
struct s_14129f000_34 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129f000_34) == 17, "");
struct s_14129f540_33 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129f540_33) == 304, "");
struct s_14129f540_40 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129f540_40) == 304, "");
struct s_14129f780_32 {
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129f780_32) == 576, "");
struct s_14129f920_33 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[240];
    uint32_t f0x220_32;
    uint8_t _pad_0x224[76];
    uint8_t f0x270_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129f920_33) == 625, "");
struct s_14129f920_36 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[240];
    uint32_t f0x220_32;
    uint8_t _pad_0x224[76];
    uint8_t f0x270_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129f920_36) == 625, "");
struct s_14129f9f0_33 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129f9f0_33) == 160, "");
struct s_14129f9f0_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129f9f0_34) == 16, "");
struct s_14129f9f0_37 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129f9f0_37) == 16, "");
struct s_14129f9f0_38 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[22];
    uint16_t f0x3e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129f9f0_38) == 64, "");
struct s_14129f9f0_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[22];
    uint16_t f0x3e_16;
    uint8_t _pad_0x40[96];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129f9f0_39) == 168, "");
struct s_14129f9f0_40 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[28224];
    uint32_t f0x6ee8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129f9f0_40) == 28396, "");
struct s_14129f9f0_41 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28372];
    uint32_t f0x6ee8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129f9f0_41) == 28396, "");
#define s_14129e8b0_0 class_1465b7af0
#define s_14129e990_0 class_1465b7af0
#define s_14129ea80_0 class_1465b7af0
#define s_14129ebd0_0 class_1465b7af0
#define s_14129ed60_0 class_1465b7af0
#define s_14129f000_0 class_1465b7af0
#define s_14129f780_0 class_1465b7af0
#define s_14129f9f0_0 class_1465b7af0

struct class_1465b7af0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140082570_33;
struct s_14002fc40_0;
struct s_140bb2c30_34;
struct s_1400016d0_33;
struct s_14002fc40_0;

int8_t sub_14129f890(struct s_14129f890_0 *a1, uint32_t a2);
int8_t sub_14129f920(struct s_14129f920_0 *a1, struct s_14129f920_1 *a2);

#ifdef __cplusplus
}
#endif
