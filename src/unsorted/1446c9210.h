#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1446c9500_32 s_1400016d0_33
#define s_1446c9580_32 s_1400016d0_33
#define s_1446c96c0_33 s_1400016d0_33
#define s_1446c9750_32 s_1400016d0_33
#define s_1446c9750_33 s_1400016d0_33
#define s_1446c9b80_1 s_1400016d0_33
#define s_1446ca1d0_0 s_1400016d0_33
#define s_1446ca250_34 s_14006d010_1
#define s_1446c9210_32 s_140001440_32
#define s_1446c9270_32 s_140001440_32
#define s_1446c9360_32 s_140001440_32
#define s_1446c9390_32 s_140001440_32
#define s_1446c9460_16 s_14047a810_16
#define s_1446c9460_32 s_140001440_32
#define s_1446c9500_33 s_141314ed0_35
#define s_1446c9580_33 s_140001440_32
#define s_1446c9580_34 s_1401e0b30_0
#define s_1446c9580_35 s_140003c30_33
#define s_1446c9620_32 s_140001440_32
#define s_1446c9620_33 s_140001440_32
#define s_1446c9620_34 s_140003c30_33
#define s_1446c96a0_0 s_1446c9600_0
#define s_1446c96c0_32 s_140001440_32
#define s_1446c96c0_34 s_140003c30_33
#define s_1446c9b80_0 s_1446c9750_0
#define s_1446c9750_34 s_143701330_33
#define s_1446c9750_35 s_1401e0b30_0
#define s_1446c9a00_0 s_1446c9920_0
#define s_1446c9920_32 s_140001440_32
#define s_1446c9920_33 s_14158b170_33
#define s_1446c9a00_1 s_140198c50_0
#define s_1446c9a00_32 s_140007210_32
#define s_1446c9b80_32 s_140574d80_33
#define s_1446c9b80_33 s_14000bb80_34
#define s_1446c9b80_34 s_1400dd220_37
#define s_1446c9b80_35 s_140001830_35
#define s_1446c9b80_36 s_140007210_32
#define s_1446ca250_32 s_1400c87d0_33
#define s_1446ca250_33 s_140a697a0_1
#define s_1408f0f80_0 s_1400016d0_33

struct s_1446c9390_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[1306];
    uint8_t f0x552_8;
    uint8_t _pad_0x553[677];
    uint32_t f0x7f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446c9390_33) == 2044, "");
struct s_1446c9600_0 {
    uint8_t _pad_0x0[360];
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    uint8_t f0x170_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446c9600_0) == 369, "");
struct s_1446c9620_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[336];
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    uint8_t f0x170_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446c9620_0) == 369, "");
struct s_1446c96c0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[336];
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    uint8_t f0x170_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446c96c0_0) == 369, "");
struct s_1446c9750_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[332];
    union { uint32_t f0x164_32; float f0x164_f32; };
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    uint8_t f0x170_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446c9750_0) == 369, "");
struct s_1446c9920_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[188];
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    uint8_t _pad_0xd8[144];
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    uint8_t f0x170_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446c9920_0) == 369, "");
#define s_1446c94b0_1 class_1462e6510
#define s_1446ca1d0_32 class_1462e6510
#define s_1446c9580_0 class_1463ca1c0
#define s_1446c9500_0 class_14666cc60

struct class_14666cc60;
struct s_1400016d0_33;
struct s_14047a810_16;
#define s_1446c94b0_1 class_1462e6510
struct class_1462e6510;
struct s_140198c50_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint32_t g_149e41d50;
extern uint32_t g_149e41d5c;
extern uint32_t g_149e41d64;
extern uint32_t g_149e41d68;

struct s_1446c9460_16 *sub_1446c9460(void *a1);
int8_t sub_1446c94b0(void *a1, struct s_1446c94b0_1 *a2);
void sub_1446c9500(struct class_14666cc60 *a1);
void sub_1446c9580(struct class_14666cc60 *a1);
void sub_1446c9600(struct class_14666cc60 *a1);
void sub_1446c9620(struct class_14666cc60 *a1);
void sub_1446c96a0(struct class_14666cc60 *a1);
void sub_1446c96c0(struct class_14666cc60 *a1);
void sub_1446c9750(struct class_14666cc60 *a1);
void sub_1446c9920(struct class_14666cc60 *a1);
void sub_1446c99d0(uint32_t a1);
int8_t sub_1446c9a00(struct class_14666cc60 *a1, struct s_1446c9a00_1 *a2);
void sub_1446c9af0(struct class_14666cc60 *a1, struct s_1408f0f80_0 *a2);
uint64_t sub_1446c9b60(void *a1);
int8_t sub_1446c9b80(struct class_14666cc60 *a1, struct s_1446c9b80_1 *a2);
uint64_t sub_1446ca1d0(struct s_1446ca1d0_0 *a1, void *a2);
void sub_1446ca250(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
