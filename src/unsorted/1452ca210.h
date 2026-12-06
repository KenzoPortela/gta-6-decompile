#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452ca5b0_33 s_140068c00_37
#define s_1452ca5b0_34 s_140068c00_37
#define s_1452cad40_34 s_140068c00_37
#define s_1452ca210_1 s_140285ff0_54
#define s_1452ca5b0_32 s_1452ca300_32
#define s_1452ca440_32 s_1400019e0_34
#define s_1452ca900_32 s_140001440_34
#define s_1452cac70_1 s_1402452f0_33
#define s_1452cac70_33 s_14006e770_32
#define s_1452cac70_34 s_1401da720_32
#define s_1452cad40_0 s_140003340_34

struct s_1452ca300_32 {
    uint8_t _pad_0x0[148];
    uint8_t f0x94_8;
    uint8_t _pad_0x95[123];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[56];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452ca300_32) == 344, "");
struct s_1452ca900_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[8];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452ca900_33) == 56, "");
struct s_1452cac70_32 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452cac70_32) == 208, "");
#define s_1452ca210_32 class_1462e68f0
#define s_1452ca300_1 class_1462e68f0
#define s_1452ca400_1 class_1462e68f0
#define s_1452ca400_32 class_1462e68f0
#define s_1452ca5b0_0 class_1462e68f0
#define s_1452ca900_0 class_1462e68f0
#define s_1452cad40_32 class_1462e68f0
#define s_1452cad40_33 class_1463e5de0
#define s_1452ca210_0 class_14655ce30

struct class_1462e68f0;
struct class_14655ce30;
struct s_140285ff0_54;
#define s_1452ca300_1 class_1462e68f0
struct class_1462e68f0;
#define s_1452ca400_1 class_1462e68f0
struct class_1462e68f0;
#define s_1452ca5b0_0 class_1462e68f0
struct class_1462e68f0;
#define s_1452ca900_0 class_1462e68f0
struct class_1462e68f0;
struct s_1402452f0_33;
struct s_140003340_34;

uint64_t sub_1452ca210(struct class_14655ce30 *a1, struct s_1452ca210_1 *a2, uint32_t a3);
void class_14655ce30__vf16(uint64_t a1, struct s_1452ca300_1 *a2);
int8_t sub_1452ca400(uint32_t a1, struct s_1452ca400_1 *a2);
uint64_t sub_1452ca440(struct class_1462e68f0 *a1);
void sub_1452ca5b0(struct s_1452ca5b0_0 *a1);
void sub_1452ca900(struct s_1452ca900_0 *a1);
void sub_1452cad40(struct s_1452cad40_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
