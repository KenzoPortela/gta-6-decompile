#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145224a00_0 s_1400016d0_33
#define s_145224a00_1 s_1400016d0_33
#define s_145224af0_1 s_1400016d0_33
#define s_145224ba0_1 s_1400016d0_33
#define s_145224ca0_1 s_1400016d0_33
#define s_145225380_34 s_1400016d0_33
#define s_1452257a0_0 s_1400016d0_33
#define s_1452257a0_1 s_1400016d0_33
#define s_1452258c0_0 s_1400016d0_33
#define s_145225f50_0 s_1400016d0_33
#define s_145225f50_1 s_1400016d0_33
#define s_1452263a0_32 s_1400016d0_33
#define s_1452263a0_35 s_1400016d0_33
#define s_1452263a0_36 s_1400016d0_33
#define s_1452263a0_39 s_1400016d0_33
#define s_1452263a0_42 s_140086070_2
#define s_145224aa0_0 s_1400ff690_0
#define s_145224ba0_0 s_1401013c0_1
#define s_145224d20_1 s_1401013c0_1
#define s_1452258c0_1 s_1401013c0_1
#define s_1452263a0_40 s_140128cb0_0
#define s_145225380_35 s_14034a970_35
#define s_145225720_3 s_14034a970_35
#define s_1452247f0_33 s_140001440_34
#define s_145224a00_32 s_1403097b0_32
#define s_145224b40_32 s_140082570_33
#define s_145224b40_33 s_14323fdb0_0
#define s_145224ba0_32 s_1400019e0_34
#define s_145224ba0_33 s_140001440_34
#define s_145224ca0_32 s_140082520_32
#define s_145224ca0_33 s_140080cb0_32
#define s_145224d20_32 s_140001440_34
#define s_145224f60_32 s_140001440_34
#define s_145225380_32 s_140a2c0d0_32
#define s_145225380_33 s_140001440_34
#define s_1452257a0_33 s_1400019e0_34
#define s_1452257a0_34 s_1400019e0_34
#define s_1452258c0_32 s_140001440_34
#define s_1452258c0_33 s_1401aded0_32
#define s_1452258c0_34 s_140001440_34
#define s_145225e00_32 s_14003d350_38
#define s_145225e00_33 s_1400fba90_34
#define s_145225e00_34 s_14014da20_52
#define s_145225e00_35 s_140001440_34
#define s_1452263a0_34 s_14018f440_32
#define s_1452263a0_37 s_140007210_32
#define s_1452263a0_38 s_1403f1440_33
#define s_1452263a0_41 s_140001440_32
#define s_1452263a0_43 s_140001440_34
#define s_140080650_1 s_1400016d0_33
#define s_144ebbed0_0 s_1400016d0_33

struct s_1452250b0_3 {
    uint8_t _pad_0x0[96];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[2];
    uint8_t f0x66_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452250b0_3) == 103, "");
struct s_1452257a0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[232];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint8_t _pad_0x108[24];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[12];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452257a0_32) == 312, "");
struct s_145225d60_0 {
    uint8_t _pad_0x0[216];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[292];
    uint32_t f0x200_32;
    uint8_t _pad_0x204[80];
    union { uint32_t f0x254_32; float f0x254_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145225d60_0) == 600, "");
struct s_145225f50_32 {
    uint8_t _pad_0x0[836];
    union { uint32_t f0x344_32; float f0x344_f32; };
    union { uint32_t f0x348_32; float f0x348_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145225f50_32) == 844, "");
struct s_145225f50_33 {
    uint8_t _pad_0x0[244];
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    union { uint32_t f0xfc_32; float f0xfc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145225f50_33) == 256, "");
struct s_145226250_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145226250_32) == 48, "");
struct s_145226250_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145226250_33) == 36, "");
struct s_1452263a0_33 {
    uint8_t _pad_0x0[952];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[9];
    uint8_t f0x3c5_8;
    uint8_t _pad_0x3c6[82];
    uint32_t f0x418_32;
    uint8_t _pad_0x41c[564];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452263a0_33) == 1624, "");
#define s_1452247f0_32 class_1462ea990
#define s_145224e10_1 class_1462ea990
#define s_145224f60_0 class_1462ea990
#define s_1452250b0_0 class_1462ea990
#define s_145225380_1 class_1462ea990
#define s_145225e00_1 class_1462ea990
#define s_1452263a0_1 class_1462ea990
#define s_1452247f0_0 class_14651ebd0
#define s_145224e10_0 class_14651ebd0
#define s_145225e00_0 class_14651ebd0
#define s_1452263a0_0 class_14651ebd0

struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_1452247f0_0 class_14651ebd0
struct class_14651ebd0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400ff690_0;
struct s_1400016d0_33;
struct s_1401013c0_1;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1401013c0_1;
#define s_145224e10_0 class_14651ebd0
struct class_14651ebd0;
#define s_145224e10_1 class_1462ea990
struct class_1462ea990;
#define s_145224f60_0 class_1462ea990
struct class_1462ea990;
#define s_1452250b0_0 class_1462ea990
struct class_1462ea990;
struct s_1452250b0_3;
#define s_145225380_1 class_1462ea990
struct class_1462ea990;
struct s_14034a970_35;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1401013c0_1;
struct s_145225d60_0;
#define s_145225e00_0 class_14651ebd0
struct class_14651ebd0;
#define s_145225e00_1 class_1462ea990
struct class_1462ea990;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_1452263a0_0 class_14651ebd0
struct class_14651ebd0;
#define s_1452263a0_1 class_1462ea990
struct class_1462ea990;

extern uint32_t g_14a943d60;
extern uint32_t g_14a943d84;
extern uint32_t g_14a943d88;
extern uint32_t g_14a943d8c;
extern uint32_t g_14a943d90;

int8_t sub_1452247f0(struct s_1452247f0_0 *a1);
int32_t sub_145224a00(struct s_145224a00_0 *a1, struct s_145224a00_1 *a2);
struct s_145224aa0_0 *sub_145224aa0(struct s_145224aa0_0 *a1, struct s_145224ba0_1 *a2);
int8_t sub_145224af0(uint32_t a1, struct s_145224af0_1 *a2);
int8_t sub_145224b40(uint32_t a1);
int32_t sub_145224ba0(struct s_145224ba0_0 *a1, struct s_145224ba0_1 *a2, uint8_t a3);
uint64_t sub_145224ca0(uint32_t a1, struct s_145224ca0_1 *a2);
int8_t sub_145224d20(struct s_140080650_1 *a1, struct s_145224d20_1 *a2, uint128_t a3, uint8_t a4, uint8_t a5);
void sub_145224e10(struct s_145224e10_0 *a1, struct s_145224e10_1 *a2, uint64_t a3, uint8_t a4);
void *sub_145224f20(void *a1);
uint128_t sub_145224f50(void *a1);
int8_t sub_145224f60(struct s_145224f60_0 *a1);
void sub_1452250b0(struct s_1452250b0_0 *a1, uint8_t a2, uint64_t a3, struct s_1452250b0_3 *a4);
int32_t sub_145225380(uint64_t a1, struct s_145225380_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5);
int32_t sub_145225720(struct s_144ebbed0_0 *a1, uint8_t a2, uint32_t a3, struct s_145225720_3 *a4);
void *sub_1452257a0(struct s_1452257a0_0 *a1, struct s_1452257a0_1 *a2, uint64_t a3, uint32_t a4);
int8_t sub_1452258c0(struct s_1452258c0_0 *a1, struct s_1452258c0_1 *a2, float a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7);
void sub_145225c10(uint32_t a1, void *a2);
uint64_t sub_145225c30(void *a1, void *a2);
void *sub_145225c60(void *a1, void *a2, int32_t a3);
uint64_t sub_145225ca0(void *a1, void *a2, int32_t a3);
float sub_145225d60(struct s_145225d60_0 *a1, uint8_t a2);
int32_t sub_145225e00(struct s_145225e00_0 *a1, struct s_145225e00_1 *a2);
int8_t sub_145225f50(struct s_145225f50_0 *a1, struct s_145225f50_1 *a2);
__regs_t sub_145226250(uint32_t a1, uint64_t a2, uint8_t a3, uint128_t a4);
uint64_t sub_1452263a0(struct s_1452263a0_0 *a1, struct s_1452263a0_1 *a2);

#ifdef __cplusplus
}
#endif
