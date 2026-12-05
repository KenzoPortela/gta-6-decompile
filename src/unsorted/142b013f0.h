#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b01460_1 s_1400016d0_33
#define s_142b02500_0 s_1400016d0_33
#define s_142b02500_1 s_1400016d0_33
#define s_142b029e0_34 s_1400016d0_33
#define s_142b029e0_36 s_1400016d0_33
#define s_142b038d0_33 s_1400016d0_33
#define s_142b038d0_34 s_1400016d0_33
#define s_142b02500_34 s_1404dd080_0
#define s_142b02500_35 s_1404dd080_0
#define s_142b013f0_32 s_1400e7bc0_33
#define s_142b02ba0_38 s_142b01660_0
#define s_142b03230_37 s_142b01660_0
#define s_142b01660_1 s_140051d40_34
#define s_142b02ba0_35 s_142b01660_1
#define s_142b03230_33 s_142b01660_1
#define s_142b01660_33 s_141abf1e0_33
#define s_142b01ae0_2 s_142b017e0_1
#define s_142b02010_2 s_142b017e0_1
#define s_142b02130_32 s_1400bf480_34
#define s_142b02130_33 s_140fdfdb0_32
#define s_142b02260_1 s_1405cc050_32
#define s_142b02260_32 s_1405cc050_32
#define s_142b02290_0 s_14057b330_32
#define s_142b02590_1 s_140050480_35
#define s_142b02590_2 s_14000bb80_33
#define s_142b02680_32 s_140003340_34
#define s_142b02680_33 s_140003340_34
#define s_142b02730_32 s_1400bf480_34
#define s_142b02730_34 s_140050480_35
#define s_142b02730_35 s_14003d350_38
#define s_142b02730_36 s_1400019e0_34
#define s_142b02730_37 s_140003340_34
#define s_142b02980_32 s_140003340_34
#define s_142b02980_33 s_14003d350_38
#define s_142b029c0_32 s_14003d350_38
#define s_142b029e0_32 s_1402fe490_32
#define s_142b029e0_33 s_140003340_34
#define s_142b029e0_35 s_1426bbfe0_34
#define s_142b02ae0_32 s_140051d40_34
#define s_142b02ae0_34 s_1402fe490_32
#define s_142b02ba0_32 s_140001550_32
#define s_142b02ba0_33 s_140613f30_0
#define s_142b02ba0_34 s_140003340_34
#define s_142b02ba0_37 s_140085180_32
#define s_142b02ba0_40 s_140003a10_33
#define s_142b02ba0_41 s_140001440_32
#define s_142b02ba0_43 s_1401329f0_0
#define s_142b03230_32 s_140001550_32
#define s_142b03230_35 s_140085180_32
#define s_142b03230_36 s_140613f30_0
#define s_142b03230_38 s_140003c30_33
#define s_142b03230_40 s_140003a10_33
#define s_142b03230_42 s_1401329f0_0
#define s_142b03890_2 s_14000bb80_33
#define s_142b03890_32 s_142824a80_36
#define s_142b038d0_32 s_140003340_34
#define s_142b038d0_35 s_140613f30_0
#define s_142b038d0_38 s_140003c30_33
#define s_142b038d0_40 s_1401329f0_0

#define FD_SLOTS_class_146329430 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146329430_vtbl { FD_SLOTS_class_146329430 } __attribute__((packed));
_Static_assert(sizeof(struct class_146329430_vtbl) == 64, "");
#define FD_FIELDS_class_146329430 \
    uint64_t f0x8_64;
struct class_146329430 { union { struct class_146329430_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146329430 
#ifdef __cplusplus
int8_t vf3(struct s_1405cc050_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146329430) == 16, "");
struct s_142b013f0_33 {
    uint8_t _pad_0x0[4530];
    uint8_t f0x11b2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b013f0_33) == 4531, "");
struct s_142b01460_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b01460_0) == 32, "");
struct s_142b01460_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b01460_33) == 20, "");
struct s_142b01660_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t f0x22_8;
    uint8_t f0x23_8;
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b01660_0) == 48, "");
struct s_142b01660_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b01660_32) == 28, "");
struct s_142b017e0_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[24];
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint8_t f0x24_8;
            uint8_t _pad_0x25[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint32_t f0x24_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b017e0_1) == 40, "");
struct s_142b02590_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b02590_32) == 48, "");
struct s_142b02680_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b02680_1) == 40, "");
struct s_142b02730_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b02730_1) == 40, "");
struct s_142b02730_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b02730_33) == 48, "");
struct s_142b02980_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b02980_1) == 32, "");
struct s_142b029c0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b029c0_1) == 32, "");
struct s_142b029e0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b029e0_1) == 40, "");
struct s_142b02ae0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b02ae0_1) == 40, "");
struct s_142b02ae0_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[39];
    uint8_t f0x57_8;
    uint8_t _pad_0x58[12];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b02ae0_33) == 104, "");
struct s_142b02ae0_35 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[8];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b02ae0_35) == 52, "");
struct s_142b02ba0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b02ba0_0) == 41, "");
struct s_142b02ba0_36 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b02ba0_36) == 2208, "");
struct s_142b02ba0_42 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b02ba0_42) == 4232, "");
struct s_142b03230_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b03230_0) == 40, "");
struct s_142b03230_34 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b03230_34) == 2208, "");
struct s_142b03230_41 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b03230_41) == 4232, "");
struct s_142b038d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b038d0_0) == 41, "");
struct s_142b038d0_36 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b038d0_36) == 52, "");
struct s_142b038d0_39 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b038d0_39) == 4232, "");
#define s_142b02500_32 class_146393b60
#define s_142b02500_33 class_146393b60
#define s_142b02ba0_39 class_146393b60
#define s_142b03230_39 class_146393b60
#define s_142b038d0_37 class_146393b60
#define s_142b01460_32 class_1463e5de0

struct class_1462e6510;
struct class_146329430;
struct s_142b01460_0;
struct s_1400016d0_33;
struct s_142b01660_0;
struct s_140051d40_34;
struct s_142b017e0_1;
struct s_142b017e0_1;
struct s_142b017e0_1;
struct s_1405cc050_32;
struct s_14057b330_32;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140050480_35;
struct s_14000bb80_33;
struct s_142b02680_1;
struct s_142b02730_1;
struct s_142b02980_1;
struct s_142b029c0_1;
struct s_142b029e0_1;
struct s_142b02ae0_1;
struct s_142b02ba0_0;
struct s_142b03230_0;
struct s_14000bb80_33;
struct s_142b038d0_0;

extern const uint8_t g_14655d140[];
extern const uint8_t g_146752648[];
extern uint32_t g_149e41d04;

int32_t sub_142b013f0(uint32_t a1);
int8_t sub_142b01460(struct s_142b01460_0 *a1, struct s_142b01460_1 *a2, void *a3, void *a4);
int8_t sub_142b01660(struct s_142b01660_0 *a1, struct s_142b01660_1 *a2, uint64_t a3, uint64_t a4);
int32_t sub_142b017e0(struct class_1462e6510 *a1, struct s_142b017e0_1 *a2);
void sub_142b01a80(void *a1, struct class_1462e6510 *a2, struct s_142b017e0_1 *a3, void *a4);
uint64_t sub_142b01ae0(void *a1, struct class_1462e6510 *a2, struct s_142b01ae0_2 *a3, void *a4, uint64_t a5);
uint64_t sub_142b01eb0(void *a1, void *a2, void *a3);
void sub_142b02010(void *a1, struct class_1462e6510 *a2, struct s_142b02010_2 *a3);
uint64_t sub_142b02130(struct class_1462e6510 *a1, uint64_t a2, uint64_t a3, void *a4);
void *sub_142b02290(struct s_142b02290_0 *a1);
int32_t sub_142b02500(struct s_142b02500_0 *a1, struct s_142b02500_1 *a2);
int32_t sub_142b02590(uint64_t a1, struct s_142b02590_1 *a2, struct s_142b02590_2 *a3);
void sub_142b02680(uint64_t a1, struct s_142b02680_1 *a2);
void sub_142b02730(uint64_t a1, struct s_142b02730_1 *a2);
void sub_142b02980(uint64_t a1, struct s_142b02980_1 *a2);
void sub_142b029c0(uint64_t a1, struct s_142b029c0_1 *a2);
void sub_142b029e0(uint64_t a1, struct s_142b029e0_1 *a2);
void sub_142b02ae0(uint64_t a1, struct s_142b02ae0_1 *a2);
void sub_142b02ba0(struct s_142b02ba0_0 *a1);
void sub_142b03230(struct s_142b03230_0 *a1);
int8_t sub_142b03890(uint64_t a1, uint64_t a2, struct s_142b03890_2 *a3);
void sub_142b038d0(struct s_142b038d0_0 *a1);

#ifdef __cplusplus
}
#endif
