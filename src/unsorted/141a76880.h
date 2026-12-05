#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a76880_32 s_1400016d0_33
#define s_141a76880_0 s_140321750_0
#define s_141a76eb0_0 s_140321750_0
#define s_141a76f10_0 s_140321750_0
#define s_141a77130_0 s_140321750_0
#define s_141a77190_0 s_140321750_0
#define s_141a77400_0 s_140321750_0
#define s_141a77980_0 s_140321750_0
#define s_141a76880_34 s_140521f40_32
#define s_141a76eb0_34 s_140521f40_32
#define s_141a76f10_33 s_140521f40_32
#define s_141a77400_33 s_140521f40_32
#define s_141a76880_38 s_14062f890_33
#define s_141a77980_33 s_14062f890_33
#define s_141a77230_0 s_1407b3290_0
#define s_141a77780_0 s_1407b3290_0
#define s_141a77980_32 s_140e377e0_34
#define s_141a76880_37 s_140004330_32
#define s_141a76880_39 s_1400560b0_39
#define s_141a76880_40 s_140007b80_0
#define s_141a76880_41 s_140007b80_0
#define s_141a76880_42 s_14001b020_1
#define s_141a76880_43 s_1400705e0_33
#define s_141a76eb0_32 s_1403c9200_33
#define s_141a77130_33 s_1403c9200_33
#define s_141a77190_34 s_140082570_33
#define s_141a77230_32 s_140079d80_33
#define s_141a77230_33 s_140079d80_33
#define s_141a77230_34 s_140079d80_33
#define s_141a77700_0 s_140003fc0_0
#define s_141a77780_32 s_1402cac40_0
#define s_141a77780_33 s_1402cac40_0
#define s_141a77980_34 s_14005c700_42
#define s_141a77980_35 s_140001440_32
#define s_141a77980_36 s_1403f2890_34
#define s_141a77980_37 s_14014ede0_38
#define s_141a77980_38 s_140001440_32
#define s_141a77980_39 s_140b89fb0_0
#define s_141a77980_40 s_140e377e0_39
#define s_141a77980_41 s_1400019e0_34
#define s_141a78210_0 s_140003fc0_0
#define s_141a78210_1 s_1400095e0_32

struct s_141a77980_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[25];
            uint64_t f0x1d_64;
            uint8_t _pad_0x25[27];
            uint64_t f0x40_64;
            uint8_t _pad_0x48[8];
            uint16_t f0x50_16;
            uint8_t _pad_0x52[46];
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint8_t _pad_0x88[1];
            uint8_t f0x89_8;
            uint8_t f0x8a_8;
            uint8_t f0x8b_8;
            uint8_t f0x8c_8;
            uint8_t _pad_0x8d[1];
            uint8_t f0x8e_8;
            uint8_t f0x8f_8;
            uint8_t f0x90_8;
            uint8_t _pad_0x91[31];
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[8];
            uint32_t f0xbc_32;
            uint32_t f0xc0_32;
            uint8_t f0xc4_8;
            uint8_t _pad_0xc5[3];
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[4];
            uint64_t f0xd0_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[73];
            uint8_t f0x51_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a77980_1) == 216, "");
struct s_141a782a0_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint16_t f0x50_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a782a0_2) == 82, "");
#define s_141a77190_33 class_1462e6510
#define s_141a77400_34 class_1462e6510
#define s_141a76880_33 class_1465b2740
#define s_141a76880_35 class_1465b2740
#define s_141a76eb0_33 class_1465b2740
#define s_141a76f10_32 class_1465b2740
#define s_141a77130_32 class_1465b2740
#define s_141a77190_32 class_1465b2740
#define s_141a77400_32 class_1465b2740
#define s_141a76880_36 class_1466cb1e0

struct class_1463fc300;
struct s_1407b3290_0;
struct s_140003fc0_0;
struct s_1407b3290_0;
struct s_141a77980_1;
struct s_140003fc0_0;
struct s_1400095e0_32;
struct s_141a782a0_2;

int32_t sub_141a76880(struct class_1463fc300 *a1);
int8_t sub_141a76eb0(struct class_1463fc300 *a1);
int32_t sub_141a76f10(struct class_1463fc300 *a1);
int8_t sub_141a77130(struct class_1463fc300 *a1);
void sub_141a77190(struct class_1463fc300 *a1);
int8_t sub_141a77230(struct s_141a77230_0 *a1, uint32_t a2);
int32_t sub_141a77400(struct class_1463fc300 *a1);
void sub_141a77700(struct s_141a77700_0 *a1);
int32_t sub_141a77780(struct s_141a77780_0 *a1, uint32_t a2);
uint64_t sub_141a77980(struct class_1463fc300 *a1, struct s_141a77980_1 *a2, uint64_t a3, uint8_t a4);
struct s_141a78210_0 *sub_141a78210(struct s_141a78210_0 *a1, struct s_141a78210_1 *a2);
void sub_141a782a0(uint32_t a1, void *a2, struct s_141a782a0_2 *a3);

#ifdef __cplusplus
}
#endif
