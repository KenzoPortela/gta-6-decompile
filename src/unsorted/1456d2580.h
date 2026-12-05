#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456d25f0_0 s_1407083d0_0
#define s_1456d3560_0 s_1407083d0_0
#define s_1456d3b60_0 s_1407083d0_0
#define s_1456d3dd0_0 s_1407083d0_0
#define s_1456d29b0_0 s_1407135e0_0
#define s_1456d2be0_0 s_140717130_0
#define s_1456d3400_1 s_1407241c0_32
#define s_1456d3d40_0 s_140724940_0
#define s_1456d2810_0 s_140724e30_0
#define s_1456d2dc0_0 s_14072a060_2
#define s_1456d2810_3 s_14455ace0_0
#define s_1456d2580_32 s_140003340_34
#define s_1456d25e0_0 s_1400065c0_32
#define s_1456d25f0_32 s_14007c4d0_32
#define s_1456d3560_1 s_1456d25f0_32
#define s_1456d3dd0_1 s_1456d25f0_32
#define s_1456d26a0_0 s_1400065c0_32
#define s_1456d26b0_32 s_1400065c0_32
#define s_1456d26f0_0 s_14071deb0_0
#define s_1456d2780_1 s_140001550_33
#define s_1456d2780_32 s_1400065c0_32
#define s_1456d2890_0 s_14071deb0_0
#define s_1456d2920_0 s_14071deb0_0
#define s_1456d29b0_32 s_14000b5b0_34
#define s_1456d2b10_0 s_1405a6a00_1
#define s_1456d2b10_32 s_140003340_34
#define s_1456d2c70_0 s_140014c50_0
#define s_1456d2ce0_0 s_140014c50_0
#define s_1456d2d50_0 s_140014c50_0
#define s_1456d2e50_32 s_140712cd0_32
#define s_1456d2ed0_32 s_14001b020_1
#define s_1456d2f30_32 s_14001b020_1
#define s_1456d2f90_3 s_140008a30_3
#define s_1456d2f90_32 s_144580b30_32
#define s_1456d3400_32 s_1456d3400_16
#define s_1456d34e0_32 s_140007210_32
#define s_1456d34e0_33 s_1400065c0_32
#define s_1456d3cb0_0 s_14071deb0_0
#define s_14455ace0_0 s_1413367a0_2
#define s_140717130_0 s_1404f1450_0
#define s_14072a060_2 s_1401ca7b0_38

struct s_1456d2580_0 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[3932];
    uint32_t f0xfd0_32;
    uint8_t _pad_0xfd4[148];
    uint64_t f0x1068_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456d2580_0) == 4208, "");
struct s_1456d2630_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456d2630_0) == 105, "");
struct s_1456d26b0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456d26b0_0) == 88, "");
struct s_1456d2780_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[20];
    uint8_t f0x44_8;
    uint8_t _pad_0x45[1];
    uint16_t f0x46_16;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456d2780_0) == 88, "");
struct s_1456d2780_33 {
    uint8_t _pad_0x0[34];
    uint16_t f0x22_16;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456d2780_33) == 48, "");
struct s_1456d2b10_33 {
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[28];
    uint16_t f0xd4_16;
    uint8_t _pad_0xd6[2];
    uint8_t f0xd8_8;
    uint8_t _pad_0xd9[1];
    uint8_t f0xda_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456d2b10_33) == 219, "");
struct s_1456d2e50_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456d2e50_1) == 16, "");
struct s_1456d2ed0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456d2ed0_0) == 16, "");
struct s_1456d2f30_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456d2f30_0) == 16, "");
struct s_1456d3400_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456d3400_0) == 40, "");
struct s_1456d3400_16 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[36];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[9072];
    uint64_t f0x23b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456d3400_16) == 9152, "");
#define s_1456d2f90_0 class_146632340

struct class_146632340;
struct s_1407093d0_0;
struct s_1456d2580_0;
struct s_1400065c0_32;
struct s_1407083d0_0;
struct s_1456d2630_0;
struct s_1400065c0_32;
struct s_1456d26b0_0;
struct s_14071deb0_0;
struct s_1456d2780_0;
struct s_140001550_33;
struct s_140724e30_0;
struct s_1413367a0_2;
struct s_14071deb0_0;
struct s_14071deb0_0;
struct s_1407135e0_0;
struct s_1405a6a00_1;
struct s_1404f1450_0;
struct s_140014c50_0;
struct s_140014c50_0;
struct s_140014c50_0;
struct s_1401ca7b0_38;
struct s_1456d2e50_1;
struct s_1456d2ed0_0;
struct s_1456d2f30_0;
struct s_140008a30_3;
struct s_1456d3400_0;
struct s_1407241c0_32;
struct s_1456d3400_16;
struct s_1407083d0_0;
struct s_14007c4d0_32;
struct s_1407083d0_0;
struct s_14071deb0_0;
struct s_140724940_0;
struct s_1407083d0_0;
struct s_14007c4d0_32;

void sub_1456d2580(struct s_1456d2580_0 *a1);
uint64_t sub_1456d25e0(struct s_1456d25e0_0 *a1);
int8_t sub_1456d25f0(struct s_1456d25f0_0 *a1);
void sub_1456d2630(struct s_1456d2630_0 *a1);
uint64_t sub_1456d26a0(struct s_1456d26a0_0 *a1);
int8_t sub_1456d26b0(struct s_1456d26b0_0 *a1, uint64_t a2, uint64_t a3);
void sub_1456d26f0(struct s_1456d26f0_0 *a1, uint64_t a2);
int8_t sub_1456d2780(struct s_1456d2780_0 *a1, struct s_1456d2780_1 *a2, uint64_t a3, uint32_t a4);
void sub_1456d2810(struct s_1456d2810_0 *a1, uint32_t a2, uint8_t a3, struct s_1456d2810_3 *a4, uint32_t a5, uint8_t a6);
void sub_1456d2890(struct s_1456d2890_0 *a1, uint64_t a2);
void sub_1456d2920(struct s_1456d2920_0 *a1, uint64_t a2);
int32_t sub_1456d29b0(struct s_1456d29b0_0 *a1, uint64_t a2, uint32_t a3);
uint64_t sub_1456d2a70(uint64_t a1, void *a2, void *a3);
uint64_t sub_1456d2aa0(void *a1, uint64_t a2, void *a3);
void sub_1456d2b10(struct s_1456d2b10_0 *a1, float a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6);
void sub_1456d2be0(struct s_1456d2be0_0 *a1, uint64_t a2);
void sub_1456d2c70(struct s_1456d2c70_0 *a1, void *a2, uint64_t a3);
void sub_1456d2ce0(struct s_1456d2ce0_0 *a1, void *a2, uint64_t a3);
void sub_1456d2d50(struct s_1456d2d50_0 *a1, void *a2, uint64_t a3);
void sub_1456d2dc0(struct s_1456d2dc0_0 *a1, void *a2, uint64_t a3);
void sub_1456d2e50(struct s_1407093d0_0 *a1, struct s_1456d2e50_1 *a2, uint32_t a3);
void sub_1456d2ed0(struct s_1456d2ed0_0 *a1);
void sub_1456d2f30(struct s_1456d2f30_0 *a1, uint32_t a2);
struct s_1456d3400_16 *sub_1456d3400(struct s_1456d3400_0 *a1, struct s_1456d3400_1 *a2);
void sub_1456d34e0(void *a1);
void sub_1456d3560(struct s_1456d3560_0 *a1, struct s_1456d3560_1 *a2);
void sub_1456d3b60(struct s_1456d3b60_0 *a1, uint32_t a2);
void sub_1456d3cb0(struct s_1456d3cb0_0 *a1, uint64_t a2);
void *sub_1456d3d40(struct s_1456d3d40_0 *a1);
void sub_1456d3dd0(struct s_1456d3dd0_0 *a1, struct s_1456d3dd0_1 *a2);

#ifdef __cplusplus
}
#endif
