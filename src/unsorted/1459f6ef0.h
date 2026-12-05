#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459f8490_0 s_1409f6400_0
#define s_1459f7e20_0 s_141b157b0_0
#define s_1459f7f00_0 s_141b15820_0
#define s_1459f7270_32 s_142304b00_32
#define s_1459f7380_0 s_142a466e0_0
#define s_1459f7720_0 s_142a466e0_0
#define s_1459f7720_32 s_1400682f0_33
#define s_1459f7d30_0 s_1400feec0_32
#define s_1459f7e20_32 s_140001550_32
#define s_1459f7e20_33 s_140003a10_33
#define s_1459f7e20_34 s_140003fc0_33
#define s_1459f7e20_35 s_140003a10_33
#define s_1459f7f00_32 s_140001550_32
#define s_1459f7f00_33 s_140003a10_33
#define s_1459f7f00_34 s_140003fc0_33
#define s_1459f7f00_35 s_140003a10_33
#define s_1459f7f00_36 s_140003a10_33
#define s_1459f7f00_37 s_140003a10_33
#define s_1459f7f00_38 s_140003a10_33
#define s_1459f7f00_39 s_140003a10_33
#define s_1459f7f00_40 s_140003a10_33
#define s_1459f7f00_41 s_140003a10_33
#define s_141af4530_0 s_140143bb0_42
#define s_1456eb0f0_0 s_140095400_0

#define FD_SLOTS_class_14630d800 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14630d800_vtbl { FD_SLOTS_class_14630d800 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630d800_vtbl) == 24, "");
#define FD_FIELDS_class_14630d800 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint16_t f0xd_16;
struct class_14630d800 { union { struct class_14630d800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630d800 
#ifdef __cplusplus
struct class_14630d800 * ctor(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630d800) == 15, "");
struct s_1459f7310_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459f7310_0) == 16, "");
struct s_1459f7c40_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[24];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459f7c40_0) == 54, "");
struct s_1459f7c80_0 {
    uint8_t _pad_0x0[195152];
    uint16_t f0x2fa50_16;
    uint8_t _pad_0x2fa52[286];
    uint64_t f0x2fb70_64;
    uint64_t f0x2fb78_64;
    uint32_t f0x2fb80_32;
    uint8_t _pad_0x2fb84[8];
    uint32_t f0x2fb8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459f7c80_0) == 195472, "");
struct s_1459f7d50_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[104];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459f7d50_0) == 120, "");
struct s_1459f7d80_0 {
    uint8_t _pad_0x0[87];
    uint8_t f0x57_8;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459f7d80_0) == 96, "");
struct s_1459f7de0_0 {
    uint8_t _pad_0x0[31];
    uint8_t f0x1f_8;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[1];
    uint8_t f0x2d_8;
    uint8_t _pad_0x2e[2];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459f7de0_0) == 52, "");

struct class_1461aae90;
struct class_1461aafe0;
struct class_14630d800;
struct s_140143bb0_42;
struct s_140095400_0;
struct s_1459f7310_0;
struct s_142a466e0_0;
struct s_142a466e0_0;
struct s_1459f7c40_0;
struct s_1459f7c80_0;
struct s_1400feec0_32;
struct s_1459f7d50_0;
struct s_1459f7d80_0;
struct s_1459f7de0_0;
struct s_141b157b0_0;
struct s_141b15820_0;
struct s_1409f6400_0;

extern const uint8_t g_1461aae90[];
extern const uint8_t g_1461aaf10[];
extern const uint8_t g_1461aafe0[];
extern const uint8_t g_1461aefd0[];
extern const uint8_t g_1461af010[];
extern const uint8_t g_1461af6d0[];
extern const uint8_t g_1461af700[];
extern const uint8_t g_1461aff10[];
extern const uint8_t g_1461b0b40[];
extern const uint8_t g_14630d800[];
extern uint64_t g_147455f70;
extern uint64_t g_147455f78;
extern uint64_t g_147455f90;
extern uint64_t g_147455fa0;
extern uint32_t g_147455fa8;
extern uint32_t g_147455fb4;
extern uint8_t g_147455fb8;
extern uint64_t g_147455fc0;
extern uint32_t g_147455fc8;
extern uint64_t g_147456000;
extern uint64_t g_147456010;
extern v128_t g_147456020;
extern v128_t g_147456130;
extern v128_t g_147456240;
extern v128_t g_147456350;
extern v128_t g_147456460;
extern v128_t g_147456570;
extern v128_t g_147456680;
extern v128_t g_147456790;
extern v128_t g_1474568a0;
extern v128_t g_1474569b0;
extern v128_t g_147456ac0;
extern v128_t g_147456bd0;
extern v128_t g_147456ce0;
extern v128_t g_147456df0;
extern v128_t g_147456f00;
extern v128_t g_147457010;
extern uint32_t g_147457120;
extern uint32_t g_147457124;
extern uint64_t g_147457128;
extern uint8_t g_147457130[];
extern v128_t g_14745718c;
extern uint64_t g_1474571a0;
extern uint32_t g_1474571a8;
extern uint64_t g_1474571b0;
extern uint32_t g_1474571b8;
extern uint64_t g_1474571c0;
extern uint32_t g_1474571c8;
extern uint64_t g_1474571d0;
extern uint32_t g_1474571d8;
extern v128_t g_1474571f8;
extern v256_t g_1474572a4;
extern uint64_t g_1474572e0;
extern uint32_t g_1474572e8;
extern uint32_t g_1474572f4;
extern uint8_t g_147457350[];
extern v128_t g_147457390;
extern v256_t g_1474573b8;
extern uint64_t g_1474573d8;
extern uint32_t g_1474573e0;
extern uint32_t g_1474573ec;
extern uint64_t g_1474573f4;
extern uint32_t g_1474573fc;
extern v256_t g_147457420;
extern v256_t g_147457440;
extern uint64_t g_147457450;
extern uint32_t g_147457458;
extern uint32_t g_147457470;
extern uint64_t g_147457477;
extern uint64_t g_14745747c;
extern v256_t g_147457480;
extern uint64_t g_147457488;
extern uint32_t g_147457490;
extern v256_t g_1474574b0;
extern uint64_t g_1474574e8;
extern uint32_t g_1474574f0;
extern uint32_t g_1474574fc;
extern uint64_t g_147457510;
extern uint64_t g_147457518;
extern uint32_t g_147457520;
extern uint32_t g_14745752c;
extern uint64_t g_147457530;
extern uint64_t g_147457538;
extern uint32_t g_147457540;
extern uint32_t g_14745754c;
extern v256_t g_147457550;
extern v256_t g_147457570;
extern v256_t g_147457580;
extern uint8_t g_1474575a0[];
extern v128_t g_1474575b0;
extern uint32_t g_1474575c0;
extern v256_t g_1474575c8;
extern uint8_t g_1474575e8[];
extern v128_t g_1474575f8;
extern uint32_t g_147457608;
extern v256_t g_147457610;
extern uint8_t g_147457630[];
extern v128_t g_147457640;
extern uint32_t g_147457650;
extern v256_t g_147457658;
extern uint8_t g_147457678[];
extern v128_t g_147457688;
extern uint32_t g_147457698;
extern v256_t g_1474576a0;
extern uint8_t g_1474576c0[];
extern v128_t g_1474576d0;
extern uint32_t g_1474576e0;
extern v256_t g_1474576e8;
extern uint8_t g_147457708[];
extern v128_t g_147457718;
extern uint32_t g_147457728;
extern v256_t g_147457730;
extern uint8_t g_147457750[];
extern v128_t g_147457760;
extern uint32_t g_147457770;
extern v256_t g_147457778;
extern uint8_t g_147457798[];
extern v128_t g_1474577a8;
extern uint32_t g_1474577b8;
extern v256_t g_1474577c0;
extern uint8_t g_1474577e0[];
extern v128_t g_1474577f0;
extern uint32_t g_147457800;
extern v256_t g_147457808;
extern uint8_t g_147457828[];
extern v128_t g_147457838;
extern uint32_t g_147457848;
extern v256_t g_147457850;
extern uint8_t g_147457870[];
extern v128_t g_147457880;
extern uint32_t g_147457890;
extern v256_t g_147457898;
extern uint8_t g_1474578b8[];
extern v128_t g_1474578c8;
extern uint32_t g_1474578d8;
extern v256_t g_1474578e0;
extern uint8_t g_147457900[];
extern v128_t g_147457910;
extern uint32_t g_147457920;
extern v256_t g_147457928;
extern uint8_t g_147457948[];
extern v128_t g_147457958;
extern uint32_t g_147457968;
extern v256_t g_147457970;
extern uint8_t g_147457990[];
extern v128_t g_1474579a0;
extern uint32_t g_1474579b0;
extern v256_t g_1474579b8;
extern uint8_t g_1474579d8[];
extern v128_t g_1474579e8;
extern uint32_t g_1474579f8;
extern uint64_t g_147457a00;
extern uint32_t g_147457a08;
extern v128_t g_147457a10;
extern uint8_t g_147457a20[];
extern uint32_t g_147457b50;
extern uint64_t g_147457b70;
extern uint64_t g_147457b78;
extern uint32_t g_147457b80;
extern uint32_t g_147457b8c;
extern uint64_t g_147457b90;
extern uint64_t g_147457b98;
extern uint8_t g_147457c20;
extern uint32_t g_147457c24;
extern uint8_t g_147457c28;
extern uint64_t g_147457c88;
extern uint8_t g_147457c98;
extern uint64_t g_147457ca0;
extern uint32_t g_147457ca8;
extern v256_t g_147457d17;
extern uint8_t g_147457d37;
extern uint16_t g_147457d4b;
extern uint64_t g_147457d50;
extern uint64_t g_147457d58;
extern uint32_t g_147457d60;
extern uint32_t g_147457d6c;
extern uint8_t g_147457dc0[];
extern uint8_t g_147457df8[];
extern uint8_t g_147457e30[];
extern uint8_t g_147457e68[];
extern uint32_t g_147457ea0;
extern v128_t g_147457ea8;
extern uint32_t g_147457eb8;
extern v128_t g_147457ebf;
extern uint64_t g_147457ecc;
extern uint16_t g_147457ed7;
extern uint8_t g_147457edc;
extern uint8_t g_147457ee0;
extern uint8_t g_147457ee4;
extern v256_t g_147457f00;
extern uint32_t g_147457f30;
extern uint8_t g_147457f34;
extern uint8_t g_147457f38[];
extern v256_t g_147457f50;
extern v256_t g_147457f70;
extern uint8_t g_147457fb0[];
extern uint32_t g_147457fdc;
extern uint8_t g_147457fe4[];
extern uint32_t g_147458010;
extern uint8_t g_147458018[];
extern uint32_t g_147458044;
extern uint8_t g_14745804c[];
extern uint32_t g_147458078;
extern uint8_t g_147458080[];
extern uint32_t g_1474580ac;
extern uint8_t g_1474580b4[];
extern uint32_t g_1474580e0;
extern uint8_t g_1474580e8[];
extern uint32_t g_147458114;
extern uint8_t g_14745811c[];
extern uint32_t g_147458148;
extern uint8_t g_147458150[];
extern uint32_t g_14745817c;
extern uint8_t g_147458184[];
extern uint32_t g_1474581b0;
extern uint8_t g_1474581b8[];
extern uint32_t g_1474581e4;
extern uint8_t g_1474581ec[];
extern uint32_t g_147458218;
extern uint8_t g_147458220[];
extern uint32_t g_14745824c;
extern uint8_t g_147458254[];
extern uint32_t g_147458280;
extern uint8_t g_147458288[];
extern uint32_t g_1474582b4;
extern uint8_t g_1474582bc[];
extern uint32_t g_1474582e8;
extern v128_t g_1474582f0;
extern uint32_t g_147458300;
extern uint8_t g_147458307;
extern v128_t g_147458328;
extern uint64_t g_147458338;
extern uint64_t g_147458340;
extern uint32_t g_147458348;
extern uint32_t g_147458354;
extern uint64_t g_147458358;
extern uint64_t g_147458360;
extern uint64_t g_1474583a0;
extern v128_t g_1474583b8;
extern uint32_t g_1474583c8;
extern uint8_t g_1474583d4;
extern uint64_t g_147458460;
extern uint32_t g_147458468;
extern v256_t g_147458470;
extern uint32_t g_147458474;
extern uint64_t g_147458478;
extern uint32_t g_147458480;
extern uint32_t g_14745848c;

void sub_1459f6ef0(void);
uint128_t sub_1459f7250(void);
uint64_t sub_1459f72e0(struct s_1456eb0f0_0 *a1, void *a2);
void sub_1459f7310(struct s_1459f7310_0 *a1, void *a2);
struct s_1459f7380_0 *sub_1459f7380(struct s_1459f7380_0 *a1);
void sub_1459f7470(void);
void sub_1459f74d0(void);
int32_t sub_1459f7530(void);
void sub_1459f75d0(void *a1);
void sub_1459f76b0(void);
void *sub_1459f7710(void *a1);
uint128_t sub_1459f7720(struct s_1459f7720_0 *a1);
void sub_1459f7810(void);
void sub_1459f7960(void);
void sub_1459f7ac0(void);
uint128_t sub_1459f7c30(void);
struct s_1459f7c40_0 *sub_1459f7c40(struct s_1459f7c40_0 *a1);
struct s_1459f7c80_0 *sub_1459f7c80(struct s_1459f7c80_0 *a1, uint32_t a2);
struct s_1459f7d30_0 *sub_1459f7d30(struct s_1459f7d30_0 *a1);
struct s_1459f7d50_0 *sub_1459f7d50(struct s_1459f7d50_0 *a1);
struct s_1459f7d80_0 *sub_1459f7d80(struct s_1459f7d80_0 *a1);
struct s_141af4530_0 *sub_1459f7db0(struct s_141af4530_0 *a1);
struct s_1459f7de0_0 *sub_1459f7de0(struct s_1459f7de0_0 *a1);
struct s_1459f7e20_0 *sub_1459f7e20(struct s_1459f7e20_0 *a1);
uint128_t sub_1459f7ee0(void);
struct s_1459f7f00_0 *sub_1459f7f00(struct s_1459f7f00_0 *a1);
float sub_1459f8100(void);
float sub_1459f8490(struct s_1459f8490_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
