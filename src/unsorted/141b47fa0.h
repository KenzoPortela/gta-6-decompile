#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b47fa0_32 s_140a584c0_0
#define s_141b49750_32 s_140a584c0_0
#define s_141b49bd0_33 s_140a584c0_0
#define s_141b498d0_33 s_141625190_32
#define s_141b49bd0_40 s_141625190_32
#define s_141b49bd0_42 s_141625190_32
#define s_141b49750_1 s_141b47fa0_1
#define s_141b49bd0_0 s_141b47fa0_1
#define s_141b49750_34 s_141b47fa0_33
#define s_141b49bd0_34 s_141b47fa0_33
#define s_141b49750_35 s_141b47fa0_35
#define s_141b49bd0_35 s_141b47fa0_35
#define s_141b49750_33 s_141b47fa0_36
#define s_141b49bd0_36 s_141b47fa0_36
#define s_141b47fa0_37 s_140040480_0
#define s_141b47fa0_38 s_14013b5a0_40
#define s_141b47fa0_39 s_140077fc0_33
#define s_141b47fa0_40 s_140596da0_50
#define s_141b47fa0_42 s_140057c80_38
#define s_141b47fa0_43 s_1401037d0_1
#define s_141b47fa0_44 s_1400e0280_47
#define s_141b49750_36 s_140596da0_50
#define s_141b49750_37 s_140596da0_50
#define s_141b49750_38 s_140596da0_50
#define s_141b498d0_32 s_140001550_32
#define s_141b498d0_36 s_14010a760_32
#define s_141b498d0_37 s_140003340_34
#define s_141b498d0_38 s_140003a10_33
#define s_141b498d0_39 s_140ac20f0_39
#define s_141b498d0_41 s_1400189b0_35
#define s_141b49bd0_32 s_140001550_32
#define s_141b49bd0_37 s_1400189b0_35
#define s_141b49bd0_38 s_140003a10_33
#define s_141b49bd0_39 s_140003fc0_33
#define s_141b49bd0_41 s_1400189b0_35
#define s_141b49bd0_43 s_140596da0_50
#define s_141b49bd0_44 s_140003a10_33
#define s_141b49bd0_45 s_1400189b0_35
#define s_141b49bd0_46 s_1400189b0_35
#define s_141b49bd0_47 s_1413a5c70_32
#define s_141b49bd0_48 s_140596da0_50
#define s_141b49bd0_49 s_140596da0_50

#define FD_SLOTS_class_1465eadd0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17;
struct class_1465eadd0_vtbl { FD_SLOTS_class_1465eadd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465eadd0_vtbl) == 144, "");
#define FD_FIELDS_class_1465eadd0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1465eadd0 { union { struct class_1465eadd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465eadd0 
#ifdef __cplusplus
struct class_1465eadd0 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465eadd0) == 16, "");
struct s_141b47fa0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[2];
    uint8_t f0x4a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b47fa0_1) == 75, "");
struct s_141b47fa0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[124];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[8];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    uint8_t _pad_0xf4[4];
    uint32_t f0xf8_32;
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    union { uint32_t f0x100_32; float f0x100_f32; };
    uint8_t f0x104_8;
    uint8_t f0x105_8;
    uint8_t _pad_0x106[10];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    union { uint32_t f0x128_32; float f0x128_f32; };
    uint8_t f0x12c_8;
    uint8_t f0x12d_8;
    uint8_t _pad_0x12e[66];
    union { uint32_t f0x170_32; float f0x170_f32; };
    uint8_t _pad_0x174[4];
    uint32_t f0x178_32;
    uint8_t f0x17c_8;
    uint8_t f0x17d_8;
    uint8_t f0x17e_8;
    uint8_t f0x17f_8;
    uint8_t f0x180_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b47fa0_33) == 385, "");
struct s_141b47fa0_34 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[4];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[180];
    uint64_t f0x124_64;
    uint64_t f0x12c_64;
    uint8_t _pad_0x134[20];
    uint32_t f0x148_32;
    uint8_t f0x14c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b47fa0_34) == 333, "");
struct s_141b47fa0_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[32];
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            uint64_t f0x50_64;
            uint8_t _pad_0x58[4];
            uint32_t f0x5c_32;
            uint8_t _pad_0x60[16];
            uint32_t f0x70_32;
            union { uint32_t f0x74_32; float f0x74_f32; };
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[20];
            union { uint32_t f0x90_32; float f0x90_f32; };
            uint64_t f0x94_64;
            uint32_t f0x9c_32;
            uint8_t _pad_0xa0[4];
            union { uint32_t f0xa4_32; float f0xa4_f32; };
            union { uint32_t f0xa8_32; float f0xa8_f32; };
            uint64_t f0xac_64;
            union { uint32_t f0xb4_32; float f0xb4_f32; };
            uint8_t _pad_0xb8[4];
            uint32_t f0xbc_32;
            uint8_t _pad_0xc0[20];
            uint8_t f0xd4_8;
            uint8_t _pad_0xd5[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint64_t f0x48_64;
            uint8_t _pad1_0x50[132];
            uint32_t f0xd4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b47fa0_35) == 216, "");
struct s_141b47fa0_36 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t f0x44_8;
    uint8_t f0x45_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b47fa0_36) == 70, "");
struct s_141b47fa0_41 {
    uint8_t _pad_0x0[465];
    uint8_t f0x1d1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b47fa0_41) == 466, "");
struct s_141b498d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b498d0_0) == 88, "");
struct s_141b498d0_34 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[108];
    uint64_t f0xac_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b498d0_34) == 180, "");
struct s_141b498d0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[124];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b498d0_35) == 216, "");
struct s_141b498d0_40 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b498d0_40) == 64, "");

struct class_1465eb060;
struct s_141b47fa0_1;
struct s_141b47fa0_1;
struct s_141b498d0_0;
struct s_141b47fa0_1;

int8_t class_1465eadd0__vf10(uint64_t a1, struct s_141b49750_1 *a2);
int8_t sub_141b498d0(struct s_141b498d0_0 *a1);
void sub_141b49bd0(struct s_141b49bd0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
