#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ee3190_0 s_1401457e0_40
#define s_142ee3190_1 s_140005a50_0
#define s_142ee3190_32 s_140001550_32
#define s_142ee3190_33 s_140003a10_33
#define s_142ee3190_34 s_140003a10_33
#define s_142ee3190_35 s_140003a10_33
#define s_142ee3190_36 s_140003a10_33
#define s_142ee3280_0 s_140005a50_0
#define s_142ee3280_1 s_140096f50_45
#define s_142ee3280_32 s_140001550_32
#define s_142ee3280_33 s_140003a10_33
#define s_142ee3280_34 s_140003a10_33
#define s_142ee3320_0 s_140005a50_0
#define s_142ee3320_1 s_140005a50_0
#define s_142ee3320_32 s_140001550_32
#define s_142ee3320_33 s_140003a10_33
#define s_142ee3320_34 s_140003fc0_33
#define s_142ee3320_35 s_140003a10_33
#define s_142ee3530_0 s_14001a900_33
#define s_142ee3560_2 s_140005a50_0
#define s_142ee3560_32 s_140001550_32
#define s_142ee3560_33 s_140003a10_33
#define s_142ee3560_34 s_140003a10_33
#define s_142ee3560_35 s_140003a10_33
#define s_142ee3560_36 s_140003a10_33

struct s_142ee3420_0 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[36];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ee3420_0) == 129, "");
struct s_142ee3500_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ee3500_0) == 64, "");
struct s_142ee3560_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[80];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ee3560_0) == 132, "");

struct s_1401457e0_40;
struct s_140005a50_0;
struct s_140005a50_0;
struct s_140096f50_45;
struct s_140005a50_0;
struct s_140005a50_0;
struct s_142ee3420_0;
struct s_142ee3500_0;
struct s_14001a900_33;
struct s_142ee3560_0;
struct s_140005a50_0;

void sub_142ee3190(struct s_142ee3190_0 *a1, struct s_142ee3190_1 *a2);
int32_t sub_142ee3280(struct s_142ee3280_0 *a1, struct s_142ee3280_1 *a2);
void sub_142ee3320(struct s_142ee3320_0 *a1, struct s_142ee3320_1 *a2);
int32_t sub_142ee33d0(struct s_142ee3530_0 *a1, uint64_t a2);
int32_t sub_142ee3420(struct s_142ee3420_0 *a1, uint64_t a2);
int8_t sub_142ee34c0(struct s_142ee3500_0 *a1);
int8_t sub_142ee34e0(struct s_142ee3500_0 *a1);
struct s_142ee3500_0 *sub_142ee3500(struct s_142ee3500_0 *a1, uint32_t a2);
int8_t sub_142ee3530(struct s_142ee3530_0 *a1);
struct s_142ee3560_0 *sub_142ee3560(struct s_142ee3560_0 *a1, uint64_t a2, struct s_142ee3560_2 *a3);

#ifdef __cplusplus
}
#endif
