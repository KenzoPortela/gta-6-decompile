#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142aa3bc0_32 s_1400016d0_33
#define s_142aa2b90_0 s_140188290_32
#define s_142aa3070_0 s_140188290_32
#define s_142aa3220_0 s_140188290_32
#define s_142aa3260_32 s_140188290_32
#define s_142aa3360_0 s_140188290_32
#define s_142aa3790_0 s_140188290_32
#define s_142aa3940_0 s_140188290_32
#define s_142aa31b0_0 s_1402246e0_0
#define s_142aa3360_39 s_140322280_0
#define s_142aa30d0_0 s_1408b1ba0_0
#define s_142aa38b0_0 s_140adca10_0
#define s_142aa3790_34 s_140cb4cb0_35
#define s_142aa3260_33 s_1416cf640_32
#define s_142aa3360_33 s_1416cf640_32
#define s_142aa3940_32 s_1416cf640_32
#define s_142aa2b90_32 s_142441e50_0
#define s_142aa3260_0 s_142a99450_1
#define s_142aa3070_32 s_140001440_32
#define s_142aa3160_32 s_14034f950_33
#define s_142aa3220_32 s_1400ca9a0_35
#define s_142aa3360_32 s_140003340_34
#define s_142aa3360_34 s_1400bf940_16
#define s_142aa3360_35 s_140001440_34
#define s_142aa3360_36 s_1400019e0_34
#define s_142aa3360_37 s_140002320_36
#define s_142aa3360_38 s_140adbe60_32
#define s_142aa3360_40 s_140adbe60_32
#define s_142aa3760_0 s_1400065c0_32
#define s_142aa3790_32 s_140002320_36
#define s_142aa3860_0 s_140001830_35
#define s_142aa38e0_0 s_14014ede0_33
#define s_142aa3930_0 s_1406539d0_32
#define s_142aa3940_33 s_140001440_34
#define s_142aa3940_35 s_1400ce820_33
#define s_142aa3bc0_33 s_14018d860_34
#define s_142aa3c90_16 s_14060bd40_32
#define s_142aa3c90_32 s_14060bd40_32
#define s_1408b19b0_0 s_1402249b0_0
#define s_140adcb90_0 s_140adca10_0
#define s_1451dc190_0 s_1403222f0_0

struct s_142aa3910_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[2];
    uint8_t f0x6_8;
    uint8_t f0x7_8;
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142aa3910_0) == 13, "");
struct s_142aa3bc0_0 {
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[172];
    uint32_t f0x1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142aa3bc0_0) == 476, "");
#define s_142aa3940_34 class_14631d910
#define s_142aa3790_33 class_146706290

struct s_1402249b0_0;
struct s_140adca10_0;
struct s_140188290_32;
struct s_140188290_32;
struct s_1408b1ba0_0;
struct s_1402246e0_0;
struct s_140188290_32;
struct s_142a99450_1;
struct s_140188290_32;
struct s_1400065c0_32;
struct s_140188290_32;
struct s_140001830_35;
struct s_140adca10_0;
struct s_14014ede0_33;
struct s_142aa3910_0;
struct s_1406539d0_32;
struct s_140188290_32;
struct s_142aa3bc0_0;
struct s_1403222f0_0;

extern uint8_t g_147bc806c;
extern uint8_t g_149e70914[];
extern uint8_t g_149e70915;

void sub_142aa2b90(struct s_142aa2b90_0 *a1);
int8_t sub_142aa3070(struct s_142aa3070_0 *a1);
uint64_t sub_142aa30d0(struct s_142aa30d0_0 *a1, struct s_1408b19b0_0 *a2);
void sub_142aa3160(uint64_t a1, uint32_t a2, void *a3);
void sub_142aa31b0(struct s_142aa31b0_0 *a1);
int8_t sub_142aa31e0(void *a1, uint16_t a2, void *a3);
int32_t sub_142aa3220(struct s_142aa3220_0 *a1);
void sub_142aa3260(struct s_142aa3260_0 *a1, float a2);
void sub_142aa3360(struct s_142aa3360_0 *a1);
struct s_142aa3760_0 *sub_142aa3760(struct s_142aa3760_0 *a1, void *a2);
__regs_t sub_142aa3790(struct s_142aa3790_0 *a1, uint64_t a2, uint32_t a3);
struct s_142aa3860_0 *sub_142aa3860(struct s_142aa3860_0 *a1, uint64_t a2);
struct s_140adcb90_0 *sub_142aa3890(struct s_140adcb90_0 *a1);
void sub_142aa38b0(struct s_142aa38b0_0 *a1);
void sub_142aa38d0(void *a1);
struct s_142aa38e0_0 *sub_142aa38e0(struct s_142aa38e0_0 *a1, uint64_t a2, uint32_t a3);
void sub_142aa3910(struct s_142aa3910_0 *a1);
void sub_142aa3930(struct s_142aa3930_0 *a1);
int8_t sub_142aa3940(struct s_142aa3940_0 *a1);
int32_t sub_142aa3bc0(struct s_142aa3bc0_0 *a1);
void sub_142aa3c90(struct s_1408b19b0_0 *a1, int32_t a2, void *a3);
void sub_142aa3cc0(struct s_1451dc190_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
