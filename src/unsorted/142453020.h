#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142454d70_32 s_1400b2010_0
#define s_142454d70_0 s_14018e5b0_0
#define s_142455180_0 s_14018e5b0_0
#define s_142454020_38 s_142453020_32
#define s_142453020_33 s_14093a7f0_33
#define s_142454020_39 s_142453020_33
#define s_142453de0_1 s_1401279b0_32
#define s_142454020_34 s_14000bb80_34
#define s_142454020_35 s_140001830_35
#define s_142454020_36 s_1401c2540_0
#define s_142454020_40 s_140219d90_36
#define s_142454020_41 s_1400dd220_37
#define s_142454d70_34 s_1404fbb70_58
#define s_142454d70_36 s_140219d90_36
#define s_142455140_0 s_1403667f0_0
#define s_142455180_32 s_1401279b0_32
#define s_142455180_33 s_1401279b0_32
#define s_142455720_0 s_140251fc0_0
#define s_142455720_1 s_140014c20_0
#define s_145020110_0 s_14501fd90_1

struct s_142453020_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142453020_32) == 24, "");
struct s_142453230_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142453230_32) == 24, "");
struct s_142453260_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[6];
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142453260_16) == 32, "");
struct s_142454020_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[96];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint8_t f0xb4_8;
    uint8_t f0xb5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142454020_1) == 182, "");
struct s_142454020_37 {
    uint8_t _pad_0x0[368];
    uint32_t f0x170_32;
    uint8_t _pad_0x174[144];
    uint32_t f0x204_32;
    uint8_t _pad_0x208[4];
    uint32_t f0x20c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142454020_37) == 528, "");
struct s_142454d70_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[76];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[8];
    uint8_t f0xb4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142454d70_1) == 181, "");
struct s_142454d70_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint64_t f0x1c_64;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142454d70_33) == 37, "");
struct s_142455180_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142455180_1) == 68, "");
#define s_142453e60_0 class_1461d82e0
#define s_142454020_0 class_1461d82e0
#define s_142453020_34 class_1465fb480
#define s_142453d20_32 class_1465fb480
#define s_142454020_32 class_1465fb480
#define s_142454d70_35 class_1465fb480
#define s_142454020_33 class_146699e40

struct class_1461d82e0;
struct s_142453260_16;
struct s_1401279b0_32;
struct s_142454020_1;
struct s_142454d70_1;
struct s_1403667f0_0;
struct s_142455180_1;
struct s_140251fc0_0;
struct s_140014c20_0;
struct s_14501fd90_1;

void *class_1461d82e0__vf7(uint64_t a1, void *a2);
uint64_t class_1461d82e0__vf8(void);
void sub_142453e60(struct class_1461d82e0 *a1);
void sub_142454020(struct class_1461d82e0 *a1, struct s_142454020_1 *a2);
uint64_t sub_142454d70(struct class_1461d82e0 *a1, struct s_142454d70_1 *a2);
int32_t sub_142455140(struct s_142455140_0 *a1);
void sub_142455180(struct class_1461d82e0 *a1, struct s_142455180_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5);
void sub_142455720(struct s_142455720_0 *a1, struct s_142455720_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
