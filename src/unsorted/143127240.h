#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143127f60_32 s_1400016d0_33
#define s_143127f60_34 s_1400016d0_33
#define s_143127470_34 s_14000e2a0_36
#define s_143127990_0 s_140c42a80_0
#define s_143127e10_0 s_140c42a80_0
#define s_143127ec0_0 s_140c42a80_0
#define s_1431277f0_0 s_1417132a0_0
#define s_143128ac0_32 s_1417132a0_0
#define s_143127f60_0 s_141783000_35
#define s_143127e10_1 s_141bf6130_0
#define s_143127ff0_0 s_141bf6130_0
#define s_1431279c0_2 s_14283a930_33
#define s_143127270_32 s_14000b5b0_33
#define s_1431272c0_32 s_140001440_34
#define s_1431273c0_32 s_140001440_34
#define s_143127470_33 s_140001440_34
#define s_143127470_35 s_14000b0e0_35
#define s_1431276a0_32 s_140001440_34
#define s_143127750_32 s_1402af490_32
#define s_143127860_0 s_1400095e0_32
#define s_1431278e0_0 s_1431197f0_32
#define s_143127930_32 s_140218480_32
#define s_143127960_0 s_140050480_35
#define s_1431279c0_0 s_140001140_32
#define s_1431279c0_32 s_140001140_32
#define s_143127a90_33 s_140001140_32
#define s_143127a90_34 s_1400d0d50_35
#define s_143127d70_1 s_143127d70_0
#define s_143127ec0_1 s_140e94240_35
#define s_143127f60_33 s_14025d7f0_36
#define s_143128020_0 s_140001440_32
#define s_143128350_16 s_14012e780_1
#define s_143128350_32 s_140001550_32
#define s_143128350_33 s_14000b0e0_35
#define s_143128350_34 s_140003a10_33
#define s_143128350_35 s_140003a10_33
#define s_143128350_36 s_1400065c0_32
#define s_143128350_37 s_14000b0e0_35
#define s_143128350_38 s_140003a10_33
#define s_143128570_0 s_141a895a0_36
#define s_143128570_32 s_140001440_34
#define s_143128570_33 s_1401004e0_37
#define s_143128ac0_34 s_14000b0e0_35
#define s_143128db0_0 s_1402f0510_1
#define s_1431294f0_1 s_143128db0_0
#define s_1431294f0_16 s_140057970_32
#define s_1431294f0_32 s_140057970_32
#define s_1431294f0_33 s_140057970_32
#define s_1431294f0_34 s_140057970_32
#define s_1431294f0_35 s_140057970_32
#define s_1431294f0_36 s_140057970_32
#define s_14312a2c0_16 s_14012e780_1
#define s_14312a2c0_32 s_140001550_32
#define s_14312a2c0_33 s_14000b0e0_35
#define s_14312a2c0_34 s_140003a10_33
#define s_14312a2c0_35 s_140003a10_33
#define s_14312a2c0_36 s_1400065c0_32
#define s_14312a2c0_37 s_14000b0e0_35
#define s_14312a2c0_38 s_140003a10_33
#define s_14312a4f0_32 s_1401808c0_33
#define s_14312a860_32 s_14004cb50_0
#define s_1417132a0_1 s_140057970_32

struct s_143127240_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143127240_0) == 32, "");
struct s_1431272c0_33 {
    uint8_t _pad_0x0[356];
    uint32_t f0x164_32;
    uint8_t _pad_0x168[8];
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431272c0_33) == 372, "");
struct s_143127470_32 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[24];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143127470_32) == 140, "");
struct s_1431276a0_33 {
    uint8_t _pad_0x0[420];
    uint32_t f0x1a4_32;
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431276a0_33) == 428, "");
struct s_143127730_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143127730_0) == 28, "");
struct s_143127750_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143127750_0) == 28, "");
struct s_143127930_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[8];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[536];
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[68];
    union { uint32_t f0x2b0_32; float f0x2b0_f32; };
    uint8_t f0x2b4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143127930_0) == 693, "");
struct s_143127a90_0 {
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64;
    uint32_t f0x210_32;
    uint8_t _pad_0x214[4];
    uint32_t f0x218_32;
    uint32_t f0x21c_32;
    uint8_t _pad_0x220[8];
    uint64_t f0x228_64;
    uint64_t f0x230_64;
    uint32_t f0x238_32;
    uint8_t _pad_0x23c[4];
    uint64_t f0x240_64;
    uint16_t f0x248_16;
    uint16_t f0x24a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143127a90_0) == 588, "");
struct s_143127a90_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint32_t f0x40_32;
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143127a90_32) == 80, "");
struct s_143127d70_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[536];
    uint32_t f0x220_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143127d70_0) == 548, "");
struct s_143128350_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143128350_0) == 12, "");
struct s_143128ac0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143128ac0_33) == 24, "");
struct s_1431294f0_37 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431294f0_37) == 16, "");
struct s_1431294f0_38 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431294f0_38) == 16, "");
struct s_14312a2c0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14312a2c0_0) == 12, "");

struct s_140057970_32;
struct s_143127240_0;
struct s_143127730_0;
struct s_143127750_0;
struct s_1417132a0_0;
struct s_1400095e0_32;
struct s_1431197f0_32;
struct s_143127930_0;
struct s_140050480_35;
struct s_140c42a80_0;
struct s_140001140_32;
struct s_14283a930_33;
struct s_143127a90_0;
struct s_143127d70_0;
struct s_143127d70_0;
struct s_140c42a80_0;
struct s_141bf6130_0;
struct s_140c42a80_0;
struct s_140e94240_35;
struct s_141783000_35;
struct s_141bf6130_0;
struct s_140001440_32;
struct s_143128350_0;
struct s_14012e780_1;
struct s_141a895a0_36;
struct s_1402f0510_1;
struct s_1402f0510_1;
struct s_14312a2c0_0;
struct s_14012e780_1;

void sub_143127240(struct s_143127240_0 *a1, uint64_t a2);
int8_t sub_143127270(uint32_t a1, uint64_t a2);
uint128_t sub_1431272c0(uint32_t a1, uint64_t a2);
void sub_1431273c0(uint32_t a1, uint64_t a2, void *a3);
int32_t sub_143127470(uint32_t a1, uint64_t a2, uint32_t a3);
int8_t sub_1431276a0(uint64_t a1, void *a2, uint32_t a3);
int32_t sub_143127730(struct s_143127730_0 *a1);
void *sub_143127750(struct s_143127750_0 *a1, uint8_t a2);
int32_t sub_1431277e0(uint32_t a1);
void sub_1431277f0(struct s_1431277f0_0 *a1, uint32_t a2);
int8_t sub_143127860(struct s_143127860_0 *a1, uint64_t a2);
void sub_1431278e0(struct s_1431278e0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);
float sub_143127930(struct s_143127930_0 *a1);
void *sub_143127960(struct s_143127960_0 *a1);
void sub_143127990(struct s_143127990_0 *a1, void *a2);
void sub_1431279c0(struct s_1431279c0_0 *a1, uint32_t a2, struct s_1431279c0_2 *a3, void *a4, uint64_t a5);
uint64_t sub_143127a90(struct s_143127a90_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7);
int8_t sub_143127d70(struct s_143127d70_0 *a1, struct s_143127d70_1 *a2);
void sub_143127e10(struct s_143127e10_0 *a1, struct s_143127e10_1 *a2);
void sub_143127ec0(struct s_143127ec0_0 *a1, struct s_143127ec0_1 *a2);
void sub_143127f60(struct s_143127f60_0 *a1);
int8_t sub_143127fe0(uint32_t a1, uint64_t a2);
void sub_143127ff0(struct s_143127ff0_0 *a1);
void sub_143128020(struct s_143128020_0 *a1, uint8_t a2, void *a3);
void sub_143128080(void);
int8_t sub_143128320(void);
struct s_143128350_16 *sub_143128350(struct s_143128350_0 *a1);
int32_t sub_143128570(struct s_143128570_0 *a1);
int32_t sub_1431286a0(uint64_t a1);
void sub_143128770(uint32_t a1);
void *sub_143128990(uint32_t a1);
void sub_143128ac0(uint32_t a1, struct s_1417132a0_1 *a2);
void sub_143128db0(struct s_143128db0_0 *a1, void *a2, uint64_t a3, void *a4);
void sub_1431294f0(uint64_t a1, struct s_1431294f0_1 *a2, void *a3, void *a4);
struct s_14312a2c0_16 *sub_14312a2c0(struct s_14312a2c0_0 *a1);
void sub_14312a4f0(uint64_t a1);
void sub_14312a860(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
