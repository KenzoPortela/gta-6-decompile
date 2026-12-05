#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14327dd30_33 s_1400016d0_33
#define s_143281320_0 s_140008b80_1
#define s_14327e440_1 s_140031a00_35
#define s_14327dd30_32 s_14006aa70_0
#define s_14327e310_2 s_14010d910_33
#define s_143280330_0 s_14010d910_33
#define s_14327dd30_34 s_14011d5f0_0
#define s_14327bf90_32 s_140032130_34
#define s_14327bf90_33 s_140072420_39
#define s_14327d180_32 s_140001550_32
#define s_14327d180_33 s_14019b410_44
#define s_14327d180_34 s_140123730_33
#define s_14327d180_35 s_140123730_33
#define s_14327d180_36 s_140123730_33
#define s_14327d180_37 s_140123730_33
#define s_14327d180_38 s_140f7d7c0_38
#define s_14327d180_39 s_140f7d7c0_38
#define s_14327d180_40 s_140f7d7c0_38
#define s_14327db30_1 s_14327db30_0
#define s_14327dd30_35 s_140004ce0_1
#define s_14327dd30_36 s_140164560_2
#define s_14327dd30_38 s_140003fc0_0
#define s_14327dd30_39 s_14001b020_1
#define s_14327e310_1 s_1405cfe30_1
#define s_14327e310_33 s_1400ba990_41
#define s_14327e6e0_0 s_1400df830_33
#define s_14327e6e0_32 s_140316980_32
#define s_14327e6e0_33 s_140019720_34
#define s_14327e920_0 s_1400ff240_0
#define s_14327e920_1 s_1401ec2b0_35
#define s_14327e920_32 s_1403e5180_34
#define s_14327ef10_3 s_14327e920_32
#define s_14327f820_1 s_14327e920_32
#define s_14327f8d0_3 s_14327e920_32
#define s_14327ef10_2 s_140198c50_33
#define s_14327f330_32 s_140058f30_0
#define s_143280100_32 s_14327f330_32
#define s_1432801e0_0 s_14327f330_32
#define s_1432801e0_1 s_14327f330_32
#define s_14327f9b0_0 s_14327f780_0
#define s_14327fb30_0 s_14327f780_0
#define s_14327fce0_0 s_14327f780_0
#define s_14327f9b0_1 s_140003fc0_0
#define s_14327fb30_1 s_140003ab0_36
#define s_14327fce0_32 s_140003fc0_0
#define s_143280060_0 s_14327fce0_32
#define s_1432802e0_2 s_140006c10_32
#define s_143280330_32 s_1403e5180_34
#define s_143280330_33 s_140004550_0
#define s_143280330_34 s_140bc68d0_33
#define s_143280330_35 s_140008a30_3
#define s_1432809d0_2 s_1409765d0_32
#define s_143280ac0_32 s_14013b5a0_34
#define s_143280ac0_33 s_1401a1f00_32
#define s_143280ac0_34 s_140001440_34
#define s_143280ac0_35 s_140001440_34
#define s_143281320_32 s_14006eb50_1
#define s_144e695b0_0 s_140008b80_1
#define s_1451fbd80_0 s_1403441f0_0

struct s_14327d9e0_32 {
    uint8_t _pad_0x0[130];
    uint8_t f0x82_8;
    uint8_t _pad_0x83[701];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14327d9e0_32) == 840, "");
struct s_14327db30_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[2];
    uint16_t f0xe_16;
    uint8_t _pad_0x10[1];
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14327db30_0) == 18, "");
struct s_14327dd30_37 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[700];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14327dd30_37) == 840, "");
struct s_14327e310_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14327e310_32) == 16, "");
struct s_14327e440_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[24];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint8_t _pad_0x68[28];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[748];
    union { uint32_t f0x374_32; float f0x374_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14327e440_0) == 888, "");
struct s_14327f330_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14327f330_0) == 56, "");
struct s_14327f780_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint16_t f0x1c_16;
            uint8_t _pad_0x1e[2];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14327f780_0) == 56, "");
struct s_14327f820_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14327f820_0) == 40, "");
struct s_143280100_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143280100_0) == 16, "");
struct s_143281320_2 {
    uint8_t _pad_0x0[1776];
    union { uint32_t f0x6f0_32; float f0x6f0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143281320_2) == 1780, "");

struct s_14327db30_0;
struct s_14327db30_0;
struct s_1405cfe30_1;
struct s_14010d910_33;
struct s_14327e440_0;
struct s_140031a00_35;
struct s_1400df830_33;
struct s_1400ff240_0;
struct s_1401ec2b0_35;
struct s_140198c50_33;
struct s_1403e5180_34;
struct s_14327f330_0;
struct s_14327f780_0;
struct s_14327f820_0;
struct s_1403e5180_34;
struct s_1403e5180_34;
struct s_14327f780_0;
struct s_140003fc0_0;
struct s_14327f780_0;
struct s_140003ab0_36;
struct s_14327f780_0;
struct s_140003fc0_0;
struct s_143280100_0;
struct s_140058f30_0;
struct s_140058f30_0;
struct s_140006c10_32;
struct s_14010d910_33;
struct s_1409765d0_32;
struct s_140008b80_1;
struct s_143281320_2;
struct s_140008b80_1;
struct s_1403441f0_0;

extern const uint8_t g_1463dd692[];
extern const uint8_t g_1463dd693[];
extern const uint8_t g_1463dd6b4[];
extern const uint8_t g_1463def70[];
extern uint32_t g_146ade59c;
extern uint32_t g_146ade7c4;
extern uint8_t g_14849caa8[];
extern uint8_t g_14849cab0[];
extern uint8_t g_14849cab8[];
extern uint8_t g_14849cac0[];
extern uint8_t g_14849cac8[];
extern uint8_t g_14849cad0[];
extern uint8_t g_14849cad8[];
extern uint8_t g_14849cae0[];
extern uint8_t g_14849cae8[];
extern uint8_t g_14849d1a0[];
extern uint8_t g_14849d4e0[];
extern uint8_t g_14849d820[];
extern uint8_t g_14849db60[];
extern uint8_t g_14849dea0[];
extern uint8_t g_14849e1e0[];
extern uint8_t g_14849e520[];
extern uint8_t g_14849e860[];
extern uint8_t g_14849eba0[];
extern uint8_t g_14849eee0[];
extern uint8_t g_14849f220[];
extern uint8_t g_14849f4e8[];
extern uint8_t g_14849f4f0[];
extern uint8_t g_14849f4f8[];
extern uint8_t g_14849f500[];
extern uint8_t g_14849f508[];
extern uint8_t g_14849f510[];
extern uint8_t g_14849f518[];
extern uint8_t g_14849f520[];
extern uint8_t g_14849f528[];
extern uint8_t g_14849f530[];
extern uint8_t g_14849f538[];
extern uint8_t g_14849f540[];
extern uint8_t g_14849f548[];
extern uint8_t g_14849f550[];
extern uint8_t g_14849f558[];
extern uint8_t g_14849fdd1;
extern v128_t g_1484a35c0;
extern v128_t g_1484a35e0;
extern uint8_t g_1484c58fe[];
extern uint8_t g_148872160[];
extern uint8_t g_1488721c0[];
extern uint32_t g_14ab49154;

int32_t sub_14327bf30(uint32_t a1, uint32_t a2);
int32_t sub_14327bf40(uint32_t a1, uint32_t a2);
int32_t sub_14327bf50(uint32_t a1, uint32_t a2);
int32_t sub_14327bf60(void);
void sub_14327bf80(void);
void sub_14327bf90(void);
void sub_14327d150(void);
int32_t sub_14327d160(struct s_1451fbd80_0 *a1, uint32_t a2, void *a3);
int32_t sub_14327d180(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4, uint32_t a5);
int16_t sub_14327d970(uint8_t a1);
int32_t sub_14327d9a0(void);
void sub_14327d9b0(void);
void sub_14327d9e0(uint32_t a1);
int32_t sub_14327dae0(int16_t a1, uint32_t a2, uint32_t a3);
int32_t sub_14327db30(struct s_14327db30_0 *a1, struct s_14327db30_1 *a2);
uint64_t sub_14327dd30(int32_t a1);
void sub_14327e310(void *a1, struct s_14327e310_1 *a2, struct s_14327e310_2 *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint32_t a7, uint32_t a8);
int32_t sub_14327e440(struct s_14327e440_0 *a1, struct s_14327e440_1 *a2);
void sub_14327e6e0(struct s_14327e6e0_0 *a1, struct s_144e695b0_0 *a2);
int32_t sub_14327e920(struct s_14327e920_0 *a1, struct s_14327e920_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_14327ef10(void *a1, void *a2, struct s_14327ef10_2 *a3, struct s_14327ef10_3 *a4);
void sub_14327f330(struct s_14327f330_0 *a1, void *a2, void *a3);
int32_t sub_14327f780(struct s_14327f780_0 *a1, void *a2);
void sub_14327f820(struct s_14327f820_0 *a1, struct s_14327f820_1 *a2);
void sub_14327f8d0(void *a1, void *a2, void *a3, struct s_14327f8d0_3 *a4);
uint64_t sub_14327f9b0(struct s_14327f9b0_0 *a1, struct s_14327f9b0_1 *a2, void *a3);
void sub_14327fb30(struct s_14327fb30_0 *a1, struct s_14327fb30_1 *a2);
void sub_14327fce0(struct s_14327fce0_0 *a1, uint32_t a2);
int8_t sub_143280060(struct s_143280060_0 *a1, void *a2, void *a3, void *a4, uint32_t a5);
void sub_143280100(struct s_143280100_0 *a1, uint32_t a2);
void sub_1432801e0(struct s_1432801e0_0 *a1, struct s_1432801e0_1 *a2);
uint128_t sub_1432802e0(void *a1, void *a2, struct s_1432802e0_2 *a3);
float sub_143280310(uint8_t a1);
int32_t sub_143280330(struct s_143280330_0 *a1, void *a2, void *a3, int32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9, uint64_t a10, uint64_t a11);
void sub_1432809d0(uint64_t a1, uint16_t a2, struct s_1432809d0_2 *a3, uint8_t a4, uint8_t a5, uint32_t a6, uint8_t a7, uint64_t a8);
void sub_143280ac0(void);
int32_t sub_1432812f0(void);
float sub_143281320(struct s_143281320_0 *a1, void *a2, struct s_143281320_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint8_t a10, uint8_t a11, uint8_t a12, uint8_t a13, uint8_t a14, uint64_t a15);

#ifdef __cplusplus
}
#endif
