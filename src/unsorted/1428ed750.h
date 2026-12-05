#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1428edcb0_0 s_1401222d0_0
#define s_1428ed950_0 s_141d715a0_0
#define s_1428ed8b0_0 s_14014ede0_33
#define s_1428ed8e0_0 s_140003340_34
#define s_1428ed990_2 s_1401f2540_1
#define s_1428ed990_3 s_1400f8e20_33
#define s_1428ed990_32 s_1401f2540_1
#define s_1428edb90_0 s_1428edb50_0
#define s_1428edc20_0 s_1428edb50_0
#define s_1428edc20_32 s_14036b6e0_35

struct s_1428ed990_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint64_t f0x2c_64;
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428ed990_0) == 56, "");
struct s_1428edb20_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
    uint16_t f0x44_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428edb20_0) == 70, "");
struct s_1428edb50_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[32];
            uint64_t f0x40_64;
            uint8_t _pad_0x48[320];
            uint8_t f0x188_8;
            uint8_t _pad_0x189[7];
            uint64_t f0x190_64;
            uint16_t f0x198_16;
            uint16_t f0x19a_16;
            uint16_t f0x19c_16;
            uint8_t f0x19e_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[408];
            uint32_t f0x198_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428edb50_0) == 415, "");
struct s_1428edb90_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint8_t f0x44_8;
            uint8_t f0x45_8;
            uint8_t f0x46_8;
            uint8_t _pad_0x47[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428edb90_1) == 72, "");

struct s_140004430_0;
struct s_14014ede0_33;
struct s_140003340_34;
struct s_141d715a0_0;
struct s_1428ed990_0;
struct s_1401f2540_1;
struct s_1400f8e20_33;
struct s_1428edb20_0;
struct s_1428edb50_0;
struct s_1428edb50_0;
struct s_1428edb90_1;
struct s_1428edb50_0;
struct s_1401222d0_0;

void sub_1428ed750(void *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint8_t a9, uint8_t a10);
uint128_t sub_1428ed880(void *a1);
uint128_t sub_1428ed8b0(struct s_1428ed8b0_0 *a1);
uint128_t sub_1428ed8e0(struct s_1428ed8e0_0 *a1);
uint128_t sub_1428ed900(void *a1);
uint128_t sub_1428ed920(void *a1);
void sub_1428ed940(void *a1);
void sub_1428ed950(struct s_1428ed950_0 *a1);
int32_t sub_1428ed990(struct s_1428ed990_0 *a1, void *a2, struct s_1428ed990_2 *a3, struct s_1428ed990_3 *a4, uint64_t a5);
uint128_t sub_1428edb20(struct s_1428edb20_0 *a1);
uint128_t sub_1428edb50(struct s_1428edb50_0 *a1);
void sub_1428edb90(struct s_1428edb90_0 *a1, struct s_1428edb90_1 *a2);
void sub_1428edc20(struct s_1428edc20_0 *a1);
uint128_t sub_1428edc90(struct s_1428edb50_0 *a1);
void sub_1428edcb0(struct s_1428edcb0_0 *a1, struct s_140004430_0 *a2);

#ifdef __cplusplus
}
#endif
