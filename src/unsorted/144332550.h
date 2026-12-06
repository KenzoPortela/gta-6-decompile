#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144332550_0 s_1400016d0_33
#define s_144333210_0 s_1400016d0_33
#define s_144333260_0 s_1400016d0_33
#define s_144333590_0 s_1400016d0_33
#define s_144333bc0_0 s_1400016d0_33
#define s_144333c10_0 s_1400016d0_33
#define s_144333e60_0 s_1400016d0_33
#define s_144333ec0_0 s_1400016d0_33
#define s_144333ec0_1 s_1400016d0_33
#define s_144334190_0 s_1400016d0_33
#define s_144332550_32 s_1400b2bd0_32
#define s_144332550_33 s_1400b2bd0_32
#define s_144332550_1 s_1400b3550_1
#define s_144333260_1 s_1400b3550_1
#define s_144333590_1 s_1400b3550_1
#define s_144333c10_1 s_1400b3550_1
#define s_144332550_38 s_142c552b0_33
#define s_144333590_2 s_142c552b0_33
#define s_144333e60_1 s_142c552b0_33
#define s_144333590_32 s_142c57110_35
#define s_144332550_35 s_140057c80_38
#define s_144332550_37 s_140003c30_33
#define s_144332550_39 s_140050480_35
#define s_144332550_40 s_1401b0df0_33
#define s_144333210_32 s_1408ac060_33
#define s_144333210_33 s_1400f0f10_33
#define s_144333260_32 s_140001550_32
#define s_144333260_33 s_1401004e0_37
#define s_144333260_34 s_140003a10_33
#define s_144333260_35 s_140003a10_33
#define s_144333260_36 s_140003a10_33
#define s_144333260_37 s_140003a10_33
#define s_144333260_38 s_140003a10_33
#define s_144333260_39 s_140003a10_33
#define s_144333590_33 s_140002320_36
#define s_144333590_34 s_140001440_34
#define s_144333bc0_32 s_140004850_16
#define s_144333c10_33 s_14000b5b0_33
#define s_144333c10_34 s_14000b5b0_33
#define s_144333c10_35 s_14003aff0_32
#define s_144333c10_36 s_14003aff0_32
#define s_144333c10_37 s_140040480_32
#define s_144333c10_38 s_14000b5b0_33
#define s_144333e60_32 s_14122a650_0
#define s_144333ec0_32 s_1440f7b20_0
#define s_144333ec0_33 s_141525930_32
#define s_144333ec0_35 s_1400095a0_32
#define s_144333ec0_37 s_144312510_37
#define s_1443342f0_16 s_140003fc0_33
#define s_1443342f0_32 s_140001550_32
#define s_1443342f0_33 s_140003a10_33
#define s_1443342f0_34 s_140003fc0_33
#define s_144efd290_0 s_1400016d0_33

struct s_144332550_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144332550_34) == 24, "");
struct s_144332550_36 {
    uint8_t _pad_0x0[3648];
    uint64_t f0xe40_64;
    uint8_t _pad_0xe48[16];
    uint64_t f0xe58_64;
    uint8_t _pad_0xe60[15];
    uint8_t f0xe6f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144332550_36) == 3696, "");
struct s_144333c10_32 {
    uint8_t _pad_0x0[1020];
    uint32_t f0x3fc_32;
    uint32_t f0x400_32;
    uint8_t _pad_0x404[20];
    uint32_t f0x418_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144333c10_32) == 1052, "");
struct s_144333ec0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144333ec0_34) == 40, "");
struct s_144333ec0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144333ec0_36) == 16, "");
struct s_144334190_32 {
    uint8_t _pad_0x0[1224];
    uint64_t f0x4c8_64;
    uint8_t _pad_0x4d0[2020];
    union { uint32_t f0xcb4_32; float f0xcb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144334190_32) == 3256, "");

struct s_1400016d0_33;
struct s_1400b3550_1;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400b3550_1;
struct s_1400016d0_33;
struct s_1400b3550_1;
struct s_142c552b0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400b3550_1;
struct s_1400016d0_33;
struct s_142c552b0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint32_t g_149aa2748;
extern uint32_t g_149aa2794;
extern uint8_t g_149aa27a8;
extern uint32_t g_149aa27e0;
extern uint32_t g_149aa2878;
extern uint8_t g_149aa2880;
extern uint8_t g_149aa2881;
extern uint32_t g_149aa29bc;

int32_t sub_144332550(struct s_144332550_0 *a1, struct s_144332550_1 *a2, void *a3, void *a4, uint64_t a5);
int8_t sub_144333210(struct s_144333210_0 *a1);
int32_t sub_144333260(struct s_144333260_0 *a1, struct s_144333260_1 *a2);
int32_t sub_144333590(struct s_144333590_0 *a1, struct s_144333590_1 *a2, struct s_144333590_2 *a3, uint8_t a4);
int8_t sub_144333bc0(struct s_144333bc0_0 *a1, uint32_t a2);
int32_t sub_144333c10(struct s_144333c10_0 *a1, struct s_144333c10_1 *a2);
int8_t sub_144333e60(struct s_144333e60_0 *a1, struct s_144333e60_1 *a2);
int8_t sub_144333ec0(struct s_144333ec0_0 *a1, struct s_144333ec0_1 *a2, uint8_t a3, uint128_t a4);
float sub_144334190(struct s_144334190_0 *a1);
int8_t sub_1443342c0(struct s_144efd290_0 *a1);
void sub_1443342f0(void *a1);

#ifdef __cplusplus
}
#endif
