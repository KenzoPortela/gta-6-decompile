#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142508000_33 s_1400016d0_33
#define s_142509950_1 s_1400016d0_33
#define s_142507c10_40 s_14002ca80_1
#define s_142507c10_32 s_140115100_35
#define s_142507c10_1 s_1401936f0_32
#define s_142507c10_33 s_1401f6780_35
#define s_1425079f0_32 s_140001440_34
#define s_1425079f0_33 s_140aa7f60_35
#define s_142509950_33 s_142507c10_34
#define s_142507c10_35 s_14002e3c0_35
#define s_142509950_35 s_142507c10_35
#define s_142507c10_36 s_140793d40_32
#define s_142507c10_37 s_14006ba10_33
#define s_142507c10_39 s_140003340_34
#define s_142507c10_42 s_141150770_38
#define s_142507c10_43 s_140086830_45
#define s_142507c10_44 s_1400019e0_34
#define s_142507c10_45 s_140001440_34
#define s_142507c10_46 s_140086830_45
#define s_142507c10_47 s_140086830_45
#define s_142508000_35 s_140793d40_32
#define s_142508000_37 s_14002d130_34
#define s_142508000_38 s_140001440_34
#define s_142508000_39 s_14001c6c0_32
#define s_142508000_40 s_14205c4b0_42
#define s_142508000_41 s_140001440_34
#define s_142508000_42 s_140001440_34
#define s_142508000_43 s_140001440_34
#define s_142508000_44 s_140001440_34
#define s_142508000_45 s_140001440_34
#define s_142508000_46 s_1404e1e90_32
#define s_142508000_47 s_140001440_34
#define s_142508000_48 s_140001440_34
#define s_142508000_49 s_140001440_34
#define s_142508000_50 s_140001440_34
#define s_142508000_52 s_140001440_34
#define s_142508000_53 s_140001440_34
#define s_142508000_54 s_1405e8300_33
#define s_142509510_32 s_140014c20_0
#define s_1425095a0_32 s_1400699b0_34
#define s_1425095c0_32 s_1400019e0_34
#define s_1425095c0_33 s_140001440_34
#define s_1425096c0_32 s_140001440_32
#define s_1425096c0_33 s_140001830_35
#define s_142509790_32 s_141caff30_65
#define s_142509790_33 s_140001440_34
#define s_142509950_32 s_1405e8300_33
#define s_142509950_34 s_14000bb80_34
#define s_142509f30_32 s_14000c980_2
#define s_141976a20_1 s_1400016d0_33

struct s_142507c10_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142507c10_34) == 160, "");
struct s_142507c10_41 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142507c10_41) == 341, "");
struct s_142508000_32 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[36];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[4];
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142508000_32) == 64, "");
struct s_142508000_36 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142508000_36) == 32, "");
struct s_142508000_51 {
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142508000_51) == 56, "");
struct s_142509510_33 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[20];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142509510_33) == 44, "");
struct s_1425096c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425096c0_0) == 20, "");
struct s_142509790_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142509790_0) == 24, "");
struct s_142509950_36 {
    uint8_t _pad_0x0[552];
    uint16_t f0x228_16;
    uint16_t f0x22a_16;
    uint16_t f0x22c_16;
    uint16_t f0x22e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142509950_36) == 560, "");
#define s_1425095c0_0 class_1461f7eb0
#define s_142509950_0 class_1461f7eb0
#define s_142509f30_0 class_1461f7eb0
#define s_142507c10_38 class_146208640
#define s_1425095c0_1 class_1462e6510
#define s_142508000_34 class_1463e5de0

struct class_1461f7eb0;
struct s_1400016d0_33;
struct s_1401936f0_32;
#define s_1425095c0_1 class_1462e6510
struct class_1462e6510;
struct s_1425096c0_0;
struct s_142509790_0;
struct s_1400016d0_33;

int32_t sub_1425095c0(struct class_1461f7eb0 *a1, struct s_1425095c0_1 *a2);
void sub_1425096c0(struct s_1425096c0_0 *a1);
void sub_142509790(struct s_142509790_0 *a1);
int32_t sub_142509950(struct class_1461f7eb0 *a1, struct s_142509950_1 *a2);
void sub_142509f30(struct class_1461f7eb0 *a1);

#ifdef __cplusplus
}
#endif
