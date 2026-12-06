#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145329c40_35 s_14002cd70_0
#define s_145329c40_2 s_14013e810_0
#define s_145327a30_32 s_140001550_32
#define s_145327a30_33 s_140014c20_0
#define s_145327a30_35 s_140229490_36
#define s_145327a30_38 s_1400ce820_33
#define s_145327a30_39 s_14000c2f0_34
#define s_145327a30_40 s_14000c2f0_34
#define s_145327a30_41 s_14019b410_44
#define s_145327a30_42 s_140244da0_34
#define s_145327a30_43 s_140244da0_34
#define s_145327a30_44 s_140740520_33
#define s_145327a30_46 s_140244da0_34
#define s_145327a30_47 s_140003a10_33
#define s_145327a30_48 s_140003a10_33
#define s_145327a30_49 s_140003a10_33
#define s_145327a30_51 s_140003a10_33
#define s_145327a30_52 s_140038110_0
#define s_145327a30_53 s_140003a10_33
#define s_145327a30_54 s_14002eb40_45
#define s_145327a30_55 s_140244da0_34
#define s_145327a30_56 s_140003a10_33
#define s_145327a30_57 s_140003a10_33
#define s_145327a30_58 s_140003a10_33
#define s_145327a30_59 s_140003a10_33
#define s_145327a30_60 s_1400095e0_35
#define s_145327a30_61 s_140003a10_33
#define s_145327a30_62 s_1425da890_32
#define s_145327a30_63 s_140003a10_33
#define s_145327a30_64 s_140003a10_33
#define s_145327a30_65 s_140740520_33
#define s_145327a30_67 s_140244da0_34
#define s_145327a30_68 s_140003a10_33
#define s_145327a30_69 s_140003a10_33
#define s_145327a30_70 s_140003a10_33
#define s_145327a30_72 s_140003a10_33
#define s_145327a30_73 s_140038110_0
#define s_145327a30_74 s_140003a10_33
#define s_145327a30_75 s_14002eb40_45
#define s_145327a30_76 s_140244da0_34
#define s_145327a30_77 s_140003a10_33
#define s_145327a30_78 s_140003a10_33
#define s_145327a30_79 s_140003a10_33
#define s_145327a30_80 s_140003a10_33
#define s_145327a30_81 s_1400095e0_35
#define s_145327a30_82 s_140003a10_33
#define s_145327a30_83 s_1425da890_32
#define s_145327a30_84 s_140014c20_0
#define s_145327a30_85 s_1400095e0_35
#define s_145327a30_86 s_1400095a0_32
#define s_145327a30_87 s_140014c20_0
#define s_145327a30_88 s_140014c20_0
#define s_145327a30_89 s_140003a10_33
#define s_145327a30_90 s_140003a10_33
#define s_145329b50_32 s_1400095a0_32
#define s_145329b80_32 s_140001550_32
#define s_145329b80_33 s_140003a10_33
#define s_145329c40_33 s_140229490_36
#define s_145329c40_34 s_141fb9080_32
#define s_145329c40_41 s_145329c40_38
#define s_145329c40_44 s_140229490_36

struct s_145327a30_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[96];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145327a30_1) == 116, "");
struct s_145327a30_34 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145327a30_34) == 152, "");
struct s_145327a30_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint8_t _pad_0x20[56];
            uint64_t f0x58_64;
            uint8_t _pad_0x60[42];
            uint16_t f0x8a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[94];
            uint16_t f0x5e_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145327a30_36) == 140, "");
struct s_145327a30_37 {
    uint8_t _pad_0x0[82344];
    uint64_t f0x141a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145327a30_37) == 82352, "");
struct s_145327a30_45 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[184];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145327a30_45) == 252, "");
struct s_145327a30_50 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145327a30_50) == 176, "");
struct s_145327a30_66 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[184];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145327a30_66) == 252, "");
struct s_145327a30_71 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145327a30_71) == 176, "");
struct s_145329c40_0 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[1];
    uint8_t f0xa_8;
    uint8_t _pad_0xb[2];
    uint8_t f0xd_8;
    uint8_t _pad_0xe[22];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[14];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t f0x58_8;
    uint8_t _pad_0x59[23];
    uint64_t f0x70_64;
    uint16_t f0x78_16;
    uint8_t _pad_0x7a[14];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[36];
    uint32_t f0xb8_32;
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    uint32_t f0xc0_32;
    union { uint32_t f0xc4_32; float f0xc4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145329c40_0) == 200, "");
struct s_145329c40_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145329c40_1) == 16, "");
struct s_145329c40_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[8];
            uint32_t f0x2c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145329c40_3) == 48, "");
struct s_145329c40_32 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145329c40_32) == 160, "");
struct s_145329c40_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[224];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145329c40_36) == 256, "");
struct s_145329c40_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145329c40_37) == 44, "");
struct s_145329c40_38 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145329c40_38) == 44, "");
struct s_145329c40_39 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145329c40_39) == 36, "");
struct s_145329c40_40 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145329c40_40) == 44, "");
struct s_145329c40_42 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145329c40_42) == 36, "");
struct s_145329c40_43 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1017];
    uint8_t f0x411_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145329c40_43) == 1042, "");
#define s_145329b80_0 class_1466d1d50

struct class_1466d1d50;
#define s_1450bb7f0_0 class_146208640
struct class_146208640;
struct s_145327a30_1;
struct s_145329c40_1;
struct s_14013e810_0;
struct s_145329c40_3;

void *sub_145329b50(uint16_t a1);
uint64_t sub_145329b70(uint64_t a1, struct s_1450bb7f0_0 *a2);
int32_t sub_145329b80(struct class_1466d1d50 *a1, void *a2, float a3);
void sub_145329c40(struct class_1466d1d50 *a1, struct s_145329c40_1 *a2, struct s_145329c40_2 *a3, struct s_145329c40_3 *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
