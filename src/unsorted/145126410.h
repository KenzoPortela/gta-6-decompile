#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145126410_32 s_1400016d0_33
#define s_145126650_2 s_1400016d0_33
#define s_145126bb0_1 s_1400016d0_33
#define s_145126de0_32 s_1400016d0_33
#define s_145127020_1 s_1400016d0_33
#define s_1451274b0_1 s_1400016d0_33
#define s_145127bd0_1 s_1400016d0_33
#define s_1451282b0_2 s_1400016d0_33
#define s_145126410_33 s_14002fc40_0
#define s_145126bb0_2 s_14002fc40_0
#define s_145127bd0_2 s_14002fc40_0
#define s_145128080_0 s_14002fc40_0
#define s_1451284e0_2 s_14002fc40_0
#define s_145128600_0 s_14002fc40_0
#define s_145126410_0 s_140030170_0
#define s_145126620_0 s_140030170_0
#define s_145126de0_0 s_140030170_0
#define s_1451281d0_0 s_140030170_0
#define s_145126db0_0 s_140030d60_0
#define s_145128170_0 s_140030d60_0
#define s_145127760_0 s_140066dc0_0
#define s_145126650_1 s_1400f6140_0
#define s_145126b40_1 s_1400f6140_0
#define s_145127800_0 s_1400f6140_0
#define s_145126410_36 s_14026bba0_0
#define s_145126de0_33 s_14026bba0_0
#define s_1451284e0_32 s_14026bba0_0
#define s_1451280a0_0 s_140341340_1
#define s_1451280a0_1 s_140341340_1
#define s_145128600_1 s_140341340_1
#define s_145127700_0 s_140b3f0b0_0
#define s_145127250_0 s_140f1e440_0
#define s_145127740_0 s_140f1e440_0
#define s_1451282b0_0 s_140f1e440_0
#define s_145126410_35 s_14013c6e0_34
#define s_145126410_37 s_1401a1ca0_32
#define s_145126650_32 s_140001550_32
#define s_145126ad0_0 s_145126650_33
#define s_145126b40_0 s_145126650_33
#define s_145126650_35 s_140003a10_33
#define s_145126650_36 s_140003a10_33
#define s_145126650_37 s_140003a10_33
#define s_145126ea0_0 s_145126bb0_0
#define s_145127020_0 s_145126bb0_0
#define s_145126e50_35 s_14006a130_0
#define s_145127250_32 s_140001440_34
#define s_145127790_2 s_140a22ab0_1
#define s_145127bd0_0 s_14018f440_32
#define s_145127bd0_32 s_140007b80_0
#define s_145127bd0_33 s_140001440_34
#define s_1451282b0_32 s_1400019e0_34
#define s_145128600_32 s_1406de820_0
#define s_145128600_33 s_1400027a0_34
#define s_145128600_34 s_140b8d9f0_32
#define s_14017c310_0 s_14004d4a0_0
#define s_1402648b0_0 s_14004d4a0_0
#define s_144e2d5a0_1 s_1400016d0_33
#define s_144f872a0_0 s_140030170_0
#define s_140f1e440_0 s_1406046d0_16

struct s_145126410_34 {
    uint8_t _pad_0x0[1640];
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145126410_34) == 1648, "");
struct s_145126650_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[16];
    uint8_t f0x3c_8;
    uint8_t f0x3d_8;
    uint8_t f0x3e_8;
    uint8_t f0x3f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145126650_33) == 64, "");
struct s_145126650_34 {
    uint8_t _pad_0x0[5872];
    uint32_t f0x16f0_32;
    uint8_t _pad_0x16f4[3988];
    uint64_t f0x2688_64;
    uint8_t _pad_0x2690[15406];
    uint8_t f0x62be_8;
    uint8_t _pad_0x62bf[165];
    uint32_t f0x6364_32;
    uint32_t f0x6368_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145126650_34) == 25452, "");
struct s_145126a90_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[388];
    union { uint32_t f0x18c_32; float f0x18c_f32; };
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145126a90_0) == 404, "");
struct s_145126ad0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[388];
            uint32_t f0x18c_32;
            uint32_t f0x190_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[388];
            uint64_t f0x18c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145126ad0_1) == 404, "");
struct s_145126ad0_32 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[390];
    uint8_t f0x1ba_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145126ad0_32) == 443, "");
struct s_145126bb0_0 {
    uint8_t _pad_0x0[1200];
    uint8_t f0x4b0_8;
    uint8_t _pad_0x4b1[119];
    uint32_t f0x528_32;
    uint8_t _pad_0x52c[4];
    uint64_t f0x530_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145126bb0_0) == 1336, "");
struct s_145126e50_32 {
    uint8_t _pad_0x0[1640];
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145126e50_32) == 1648, "");
struct s_145126e50_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145126e50_33) == 40, "");
struct s_145126e50_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145126e50_34) == 108, "");
struct s_145127800_2 {
    uint8_t _pad_0x0[112];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[128];
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    union { uint32_t f0x10c_32; float f0x10c_f32; };
    union { uint32_t f0x110_32; float f0x110_f32; };
    union { uint32_t f0x114_32; float f0x114_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145127800_2) == 280, "");
struct s_145127bd0_3 {
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[3];
    uint32_t f0x74_32;
    uint8_t f0x78_8;
    uint8_t _pad_0x79[7];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145127bd0_3) == 136, "");

struct s_14004d4a0_0;
struct s_14004d4a0_0;
struct s_143623ac0_2;
struct s_1400016d0_33;
struct s_140030170_0;
struct s_140030170_0;
struct s_140030170_0;
struct s_1400f6140_0;
struct s_1400016d0_33;
struct s_145126a90_0;
struct s_145126650_33;
struct s_145126ad0_1;
struct s_145126650_33;
struct s_1400f6140_0;
struct s_145126bb0_0;
struct s_1400016d0_33;
struct s_14002fc40_0;
struct s_140030d60_0;
struct s_140030170_0;
struct s_145126bb0_0;
struct s_145126bb0_0;
struct s_1400016d0_33;
struct s_1406046d0_16;
struct s_1400016d0_33;
struct s_140b3f0b0_0;
struct s_1406046d0_16;
struct s_140066dc0_0;
struct s_140a22ab0_1;
struct s_1400f6140_0;
struct s_145127800_2;
struct s_14018f440_32;
struct s_1400016d0_33;
struct s_14002fc40_0;
struct s_145127bd0_3;
struct s_14002fc40_0;
struct s_140341340_1;
struct s_140341340_1;
struct s_140030d60_0;
struct s_140030170_0;
struct s_1406046d0_16;
struct s_1400016d0_33;
struct s_14002fc40_0;
struct s_14002fc40_0;
struct s_140341340_1;

void sub_145126410(struct s_145126410_0 *a1, uint128_t a2);
int8_t sub_145126620(struct s_145126620_0 *a1);
void sub_145126650(uint64_t a1, struct s_145126650_1 *a2, struct s_145126650_2 *a3, uint128_t a4);
float sub_145126a90(struct s_145126a90_0 *a1, float a2);
void sub_145126ad0(struct s_145126ad0_0 *a1, struct s_145126ad0_1 *a2, float a3, float a4, uint64_t a5);
void sub_145126b40(struct s_145126b40_0 *a1, struct s_145126b40_1 *a2);
void sub_145126bb0(struct s_145126bb0_0 *a1, struct s_145126bb0_1 *a2, struct s_145126bb0_2 *a3, struct s_14017c310_0 *a4);
uint64_t sub_145126db0(struct s_145126db0_0 *a1);
int8_t sub_145126dc0(uint32_t a1, uint8_t a2);
int8_t sub_145126de0(struct s_145126de0_0 *a1);
int8_t sub_145126e40(struct s_144f872a0_0 *a1);
void *sub_145126e50(uint32_t a1);
void sub_145126ea0(struct s_145126ea0_0 *a1, void *a2, struct s_14017c310_0 *a3);
void sub_145127020(struct s_145127020_0 *a1, struct s_145127020_1 *a2, struct s_1402648b0_0 *a3, void *a4);
struct s_145127250_0 *sub_145127250(struct s_145127250_0 *a1);
void sub_1451274b0(struct s_145127bd0_0 *a1, struct s_1451274b0_1 *a2, struct s_145127bd0_2 *a3);
struct s_145127700_0 *sub_145127700(struct s_145127700_0 *a1);
struct s_145127740_0 *sub_145127740(struct s_145127740_0 *a1);
struct s_145127760_0 *sub_145127760(struct s_145127760_0 *a1);
void sub_145127790(void *a1, uint32_t a2, struct s_145127790_2 *a3);
float sub_145127800(struct s_145127800_0 *a1, float a2, struct s_145127800_2 *a3);
void sub_145127bd0(struct s_145127bd0_0 *a1, struct s_145127bd0_1 *a2, struct s_145127bd0_2 *a3, struct s_145127bd0_3 *a4, uint8_t a5, uint64_t a6);
void *sub_145128070(void *a1);
uint64_t sub_145128080(struct s_145128080_0 *a1, struct s_145128600_1 *a2, uint128_t a3, uint8_t a4);
int32_t sub_1451280a0(struct s_1451280a0_0 *a1, struct s_1451280a0_1 *a2, struct s_144e2d5a0_1 *a3, uint64_t a4, uint64_t a5);
int32_t sub_145128170(struct s_145128170_0 *a1);
int8_t sub_1451281d0(struct s_1451281d0_0 *a1, void *a2);
int8_t sub_1451282b0(struct s_1451282b0_0 *a1, void *a2, struct s_1451282b0_2 *a3);
void sub_1451284e0(struct s_143623ac0_2 *a1, uint32_t a2, struct s_1451284e0_2 *a3, void *a4);
float sub_145128600(struct s_145128600_0 *a1, struct s_145128600_1 *a2, uint64_t a3, uint128_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
