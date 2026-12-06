#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bf01f0_1 s_1400016d0_33
#define s_141bf03d0_2 s_1400016d0_33
#define s_141bf03d0_3 s_1400016d0_33
#define s_141bf03d0_42 s_140013e80_0
#define s_141bf01f0_0 s_1414a8b20_41
#define s_141bf01f0_33 s_140001440_32
#define s_141bf03d0_0 s_1401b6170_1
#define s_141bf03d0_32 s_140001440_32
#define s_141bf1010_0 s_141bf03d0_34
#define s_141bf03d0_35 s_140293fa0_33
#define s_141bf03d0_37 s_140057c80_38
#define s_141bf03d0_38 s_14003aff0_32
#define s_141bf03d0_41 s_1401af390_1
#define s_141bf03d0_46 s_140001550_33
#define s_141bf03d0_47 s_140014250_35
#define s_141bf03d0_49 s_1400947e0_0
#define s_141bf03d0_50 s_140014250_35
#define s_141bf03d0_51 s_14055ffb0_1
#define s_141bf03d0_52 s_140001440_32
#define s_141bf03d0_53 s_1401af390_1
#define s_141bf1000_0 s_140001830_35
#define s_141bf1060_32 s_140001550_32
#define s_141bf1060_33 s_140001550_33
#define s_141bf1060_34 s_14003ac90_32
#define s_141bf1330_3 s_140001830_35
#define s_141bf1330_32 s_140001830_35
#define s_141bf15b0_0 s_140032520_53
#define s_141bf15b0_33 s_140006c10_32

#define FD_SLOTS_class_146203eb0 \
    fn_t vf0_deleting_dtor; \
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
    fn_t vf12;
struct class_146203eb0_vtbl { FD_SLOTS_class_146203eb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146203eb0_vtbl) == 104, "");
#define FD_FIELDS_class_146203eb0 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64; \
    uint64_t f0x20_64; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint8_t _pad_0x30[16]; \
    uint64_t f0x40_64; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[20]; \
    uint64_t f0x60_64; \
    uint32_t f0x68_32; \
    uint32_t f0x6c_32; \
    uint64_t f0x70_64; \
    uint32_t f0x78_32; \
    uint32_t f0x7c_32; \
    uint8_t _pad_0x80[52]; \
    uint32_t f0xb4_32; \
    uint32_t f0xb8_32; \
    uint8_t _pad_0xbc[4]; \
    uint64_t f0xc0_64; \
    uint32_t f0xc8_32; \
    uint32_t f0xcc_32; \
    uint8_t _pad_0xd0[52]; \
    uint32_t f0x104_32; \
    uint32_t f0x108_32; \
    uint32_t f0x10c_32; \
    uint32_t f0x110_32; \
    uint32_t f0x114_32; \
    uint32_t f0x118_32; \
    uint8_t f0x11c_8; \
    uint8_t _pad_0x11d[3]; \
    uint32_t f0x120_32; \
    uint32_t f0x124_32; \
    uint32_t f0x128_32; \
    uint8_t _pad_0x12c[4]; \
    uint32_t f0x130_32; \
    uint32_t f0x134_32; \
    uint8_t _pad_0x138[8]; \
    uint32_t f0x140_32; \
    uint32_t f0x144_32; \
    uint32_t f0x148_32; \
    uint8_t _pad_0x14c[4]; \
    uint32_t f0x150_32; \
    uint32_t f0x154_32; \
    uint64_t f0x158_64; \
    uint32_t f0x160_32; \
    uint32_t f0x164_32; \
    uint32_t f0x168_32; \
    uint32_t f0x16c_32;
struct class_146203eb0 { union { struct class_146203eb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146203eb0 
#ifdef __cplusplus
int32_t vf11(struct s_14262b7f0_1 *a2, uint32_t a3); int32_t vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3); int8_t vf10(int32_t a2, void *a3); struct class_146203eb0 * ctor(uint32_t a2, uint32_t a3, struct s_140001830_35 *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint32_t a10, uint64_t a11, uint32_t a12, uint32_t a13, uint64_t a14, uint32_t a15, uint64_t a16, uint32_t a17, uint32_t a18, uint32_t a19, uint32_t a20, uint32_t a21, uint8_t a22, uint64_t a23, uint32_t a24, uint32_t a25, uint64_t a26, uint32_t a27, uint32_t a28, uint64_t a29, uint32_t a30, uint32_t a31, uint32_t a32, uint32_t a33); struct class_146203eb0 * deleting_dtor(uint32_t a2); struct class_146203eb0 * sub_141bf1000(void *a2, uint64_t a3); uint64_t vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146203eb0) == 368, "");
struct s_141bf01f0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[112];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[16];
    uint16_t f0x94_16;
    uint8_t _pad_0x96[1450];
    uint32_t f0x640_32;
    uint8_t _pad_0x644[24];
    uint8_t f0x65c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf01f0_32) == 1629, "");
struct s_141bf03d0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf03d0_33) == 282, "");
struct s_141bf03d0_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[20];
            uint32_t f0x14_32;
            uint8_t _pad_0x18[40];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[16];
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint8_t f0x70_8;
            uint8_t _pad_0x71[15];
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            union { uint32_t f0x88_32; float f0x88_f32; };
            uint32_t f0x8c_32;
            uint32_t f0x90_32;
            uint16_t f0x94_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[132];
            uint64_t f0x84_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf03d0_34) == 150, "");
struct s_141bf03d0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf03d0_36) == 24, "");
struct s_141bf03d0_39 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf03d0_39) == 2208, "");
struct s_141bf03d0_40 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf03d0_40) == 2208, "");
struct s_141bf03d0_43 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf03d0_43) == 20, "");
struct s_141bf03d0_44 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf03d0_44) == 16, "");
struct s_141bf03d0_45 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf03d0_45) == 24, "");
struct s_141bf03d0_48 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf03d0_48) == 24, "");
struct s_141bf15b0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf15b0_32) == 36, "");

struct class_146203eb0;
struct s_1414a8b20_41;
struct s_1400016d0_33;
struct s_1401b6170_1;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_141bf03d0_34;
struct s_140001830_35;
struct s_140032520_53;

extern const uint8_t g_146203eb0[];
extern const uint8_t g_146204560[];
extern uint64_t g_147134018;
extern uint32_t g_147134020;

int32_t sub_141bf01f0(struct s_141bf01f0_0 *a1, struct s_141bf01f0_1 *a2, struct s_141bf03d0_3 *a3, uint32_t a4);
void sub_141bf03d0(struct s_141bf03d0_0 *a1, uint64_t a2, struct s_141bf03d0_2 *a3, struct s_141bf03d0_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint8_t a12, uint32_t a13, uint32_t a14);
void sub_141bf1010(struct s_141bf1010_0 *a1, uint32_t a2);
void sub_141bf1030(uint32_t a1, uint32_t a2);
uint64_t sub_141bf1060(void);
void *sub_141bf1100(void *a1);
void sub_141bf1110(uint32_t a1, void *a2, void *a3, void *a4);
uint64_t sub_141bf11f0(int32_t a1);
uint64_t sub_141bf15b0(struct s_141bf15b0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
