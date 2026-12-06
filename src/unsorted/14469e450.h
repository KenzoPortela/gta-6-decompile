#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14469ebc0_35 s_1400016d0_33
#define s_14469f440_2 s_1400016d0_33
#define s_1446a0170_1 s_1400016d0_33
#define s_1446a0230_1 s_1400016d0_33
#define s_1446a0300_1 s_1400016d0_33
#define s_14469fd80_0 s_14012eab0_0
#define s_1446a01a0_0 s_14012eab0_0
#define s_1446a0290_0 s_14012eab0_0
#define s_14469fd80_32 s_14012eab0_32
#define s_14469f560_2 s_140a23290_2
#define s_14469e810_0 s_1400044d0_16
#define s_14469e810_32 s_140001440_34
#define s_14469ea30_1 s_140001440_32
#define s_14469ebc0_32 s_140001440_34
#define s_14469ebc0_33 s_14468a8c0_34
#define s_14469ebc0_34 s_1404393b0_37
#define s_14469ebc0_36 s_140001440_34
#define s_14469f390_32 s_140001440_34
#define s_14469f440_32 s_143508a80_32
#define s_14469f440_33 s_140655c00_0
#define s_14469f560_32 s_142866dc0_38
#define s_14469f560_33 s_140007340_32
#define s_14469f560_35 s_1400b8f40_32
#define s_14469f610_1 s_140068730_0
#define s_14469f610_32 s_140001440_34
#define s_14469f8b0_1 s_140068730_0
#define s_14469f8b0_32 s_140002320_36
#define s_14469fa80_32 s_140068730_0
#define s_14469fa80_33 s_140002320_36
#define s_14469fa80_34 s_140002320_36
#define s_14469fa80_35 s_140002320_36
#define s_14469fdd0_0 s_140137a60_0
#define s_14469fdf0_0 s_140057af0_32
#define s_14469fe40_0 s_140137a60_0
#define s_14469fe50_0 s_14001cf20_0
#define s_14469ffc0_1 s_140068730_0
#define s_14469ffc0_32 s_140002320_36
#define s_1446a0080_2 s_140001440_32
#define s_1446a0080_16 s_140004330_32
#define s_1446a0170_16 s_140004330_32
#define s_1446a0230_0 s_140004220_32
#define s_1446a0230_16 s_140004330_32
#define s_1446a0230_32 s_14013d990_32
#define s_1446a0300_16 s_140004330_32
#define s_1446a0350_1 s_140001440_32
#define s_1446a0360_32 s_140082570_33
#define s_140a23290_2 s_140001440_32
#define s_1450a0e20_0 s_1400016d0_33
#define s_1452da260_0 s_1400016d0_33

#define FD_SLOTS_class_146662bd0 \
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
    fn_t vf13__purecall; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21;
struct class_146662bd0_vtbl { FD_SLOTS_class_146662bd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146662bd0_vtbl) == 176, "");
#define FD_SLOTS_class_146662c80 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146662c80_vtbl { FD_SLOTS_class_146662c80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146662c80_vtbl) == 48, "");
#define FD_SLOTS_class_146662d60 \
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
    fn_t vf13__purecall; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21;
struct class_146662d60_vtbl { FD_SLOTS_class_146662d60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146662d60_vtbl) == 176, "");
#define FD_FIELDS_class_146662bd0 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[20]; \
    uint64_t f0x40_64;  \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32; \
    uint64_t f0x50_64;
struct class_146662bd0 { union { struct class_146662bd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146662bd0 
#ifdef __cplusplus
int32_t vf10(); struct class_146662bd0 * ctor(uint32_t a2); uint64_t vf2(struct s_140068730_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146662bd0) == 88, "");
#define FD_FIELDS_class_146662c80 \
    uint8_t _pad_0x8[32]; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64;
struct class_146662c80 { union { struct class_146662c80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146662c80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146662c80) == 56, "");
#define FD_FIELDS_class_146662d60 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[20]; \
    uint64_t f0x40_64;  \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32; \
    uint64_t f0x50_64; \
    uint32_t f0x58_32; \
    uint32_t f0x5c_32; \
    uint64_t f0x60_64;
struct class_146662d60 { union { struct class_146662d60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146662d60 
#ifdef __cplusplus
int32_t vf10(); struct class_146662d60 * ctor(uint32_t a2); uint64_t vf2(struct s_140068730_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146662d60) == 104, "");
struct s_14469e4e0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[24];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14469e4e0_32) == 128, "");
struct s_14469e5f0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14469e5f0_32) == 96, "");
struct s_14469f560_34 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14469f560_34) == 280, "");
struct s_14469f980_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14469f980_0) == 72, "");
struct s_14469fa80_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14469fa80_0) == 56, "");
struct s_14469fe80_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[36];
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14469fe80_0) == 77, "");
struct s_1446a01a0_32 {
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446a01a0_32) == 20, "");
#define s_14469e810_1 class_14638e010
#define s_14469ebc0_1 class_14638e010
#define s_14469f390_0 class_14638e010
#define s_14469e740_32 class_146628a10
#define s_14469f780_32 class_146628a10
#define s_14469feb0_32 class_146628a10
#define s_1446a0450_32 class_146628a10
#define s_14469f9e0_0 class_146661500

struct class_146660ef0;
struct class_1466612b0;
struct class_146661430;
struct class_146661500;
struct class_146661530;
struct class_146661580;
struct class_146662bd0;
struct class_146662c80;
struct class_146662d60;
struct class_146663320;
struct class_146663350;
#define s_140d00420_0 class_146661070
struct class_146661070;
#define s_14101e930_0 class_14638e010
struct class_14638e010;
struct s_1400044d0_16;
#define s_14469e810_1 class_14638e010
struct class_14638e010;
struct s_140001440_32;
#define s_14469ebc0_1 class_14638e010
struct class_14638e010;
#define s_14469f390_0 class_14638e010
struct class_14638e010;
struct s_1400016d0_33;
struct s_140001440_32;
struct s_140068730_0;
struct s_140068730_0;
struct s_14469f980_0;
#define s_14469f9e0_0 class_146661500
struct class_146661500;
struct s_14469fa80_0;
struct s_14012eab0_0;
struct s_140137a60_0;
struct s_140057af0_32;
struct s_140137a60_0;
struct s_14001cf20_0;
struct s_14469fe80_0;
struct s_140068730_0;
struct s_140004330_32;
struct s_140001440_32;
struct s_1400016d0_33;
struct s_140004330_32;
struct s_14012eab0_0;
struct s_140004220_32;
struct s_1400016d0_33;
struct s_140004330_32;
struct s_14012eab0_0;
struct s_1400016d0_33;
struct s_140004330_32;
struct s_140001440_32;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern const uint8_t g_1466612b0[];
extern const uint8_t g_146661430[];
extern const uint8_t g_146661500[];
extern const uint8_t g_146661530[];
extern const uint8_t g_146661580[];
extern const uint8_t g_146662c80[];
extern const uint8_t g_146663320[];
extern const uint8_t g_146663350[];
extern const uint8_t g_146663394[];
extern uint32_t g_149e405d0;
extern uint32_t g_149e405d4;
extern uint32_t g_149e405d8;
extern uint32_t g_149e405dc;

uint64_t sub_14469e740(uint64_t a1, uint32_t a2);
int32_t sub_14469e810(struct s_14469e810_0 *a1, struct s_14469e810_1 *a2, uint128_t a3);
uint64_t sub_14469e900(void *a1, struct s_14101e930_0 *a2);
void sub_14469e940(uint64_t a1, uint64_t a2, void *a3);
void *sub_14469ea20(uint64_t a1, void *a2);
void sub_14469ea30(uint64_t a1, struct s_14469ea30_1 *a2, uint8_t a3);
void sub_14469ea40(uint32_t a1, uint8_t a2);
int8_t sub_14469eab0(struct class_146660ef0 *a1, struct s_14101e930_0 *a2, uint128_t a3);
void sub_14469ead0(uint64_t a1, uint64_t a2, void *a3);
void *sub_14469ebb0(uint64_t a1, void *a2);
void class_146661430__vf9(uint64_t a1, uint64_t a2, void *a3);
void *class_146661430__vf13(uint64_t a1, void *a2);
int32_t sub_14469f390(struct s_14469f390_0 *a1, uint32_t a2);
uint64_t sub_14469f440(struct s_140d00420_0 *a1, uint64_t a2, struct s_14469f440_2 *a3);
uint64_t sub_14469f560(uint64_t a1, uint64_t a2, struct s_14469f560_2 *a3);
void sub_14469f610(uint64_t a1, struct s_14469f610_1 *a2);
void *sub_14469f710(uint64_t a1, void *a2);
uint64_t sub_14469f720(uint64_t a1, struct s_1452da260_0 *a2);
uint64_t sub_14469f970(void *a1);
int32_t sub_14469f980(struct s_14469f980_0 *a1, uint64_t a2, uint128_t a3);
void *sub_14469f9b0(uint64_t a1, void *a2);
int32_t sub_14469f9c0(uint32_t a1);
__regs_t sub_14469f9e0(struct s_14469f9e0_0 *a1);
struct class_146662c80 *sub_14469fa20(struct class_146662c80 *a1, uint32_t a2);
uint64_t sub_14469fa80(struct s_14469fa80_0 *a1, uint32_t a2, uint32_t a3);
void sub_14469fd70(uint64_t a1, struct s_1452da260_0 *a2);
int32_t sub_14469fd80(struct s_14469fd80_0 *a1);
void sub_14469fdd0(struct s_14469fdd0_0 *a1, struct s_1452da260_0 *a2);
void sub_14469fdf0(struct s_14469fdf0_0 *a1, uint64_t a2);
int32_t sub_14469fe40(struct s_14469fe40_0 *a1);
int32_t sub_14469fe50(struct s_14469fe50_0 *a1);
void sub_14469fe80(struct s_14469fe80_0 *a1);
struct s_1446a0080_16 *sub_1446a0080(uint64_t a1, uint64_t a2, struct s_1446a0080_2 *a3);
void *sub_1446a00b0(uint64_t a1, void *a2);
int32_t sub_1446a00c0(uint32_t a1);
struct class_146663320 *sub_1446a0140(uint64_t a1, struct class_146663320 *a2);
int8_t class_146663320__vf2(uint64_t a1, struct s_1450a0e20_0 *a2);
struct s_1446a0170_16 *sub_1446a0170(uint64_t a1, struct s_1446a0170_1 *a2);
int32_t sub_1446a01a0(struct s_1446a01a0_0 *a1);
struct s_1446a0230_16 *sub_1446a0230(struct s_1446a0230_0 *a1, struct s_1446a0230_1 *a2);
int32_t sub_1446a0290(struct s_1446a0290_0 *a1);
struct s_1446a0300_16 *sub_1446a0300(uint64_t a1, struct s_1446a0300_1 *a2);
struct class_146663350 *sub_1446a0330(uint64_t a1, struct class_146663350 *a2);
int32_t class_146663350__vf2(uint64_t a1, struct s_1446a0350_1 *a2);
int32_t sub_1446a0360(uint32_t a1);
void *sub_1446a03a0(uint64_t a1, void *a2);
void class_1466612b0__vf9(uint64_t a1, uint64_t a2, void *a3);
void *class_1466612b0__vf13(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
