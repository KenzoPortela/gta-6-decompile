#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431b23c0_2 s_1400016d0_33
#define s_1431b2240_0 s_14087e0f0_0
#define s_1431b23c0_3 s_141aa3d70_1
#define s_1431b23c0_0 s_1431b2160_0
#define s_1431b24b0_0 s_1431b2160_0
#define s_1431b2160_32 s_1400682f0_33
#define s_1431b21c0_0 s_140001550_33
#define s_1431b21d0_32 s_14006aff0_33
#define s_1431b2210_0 s_1400065c0_32
#define s_1431b2210_1 s_140001440_32
#define s_1431b2240_32 s_140007340_32
#define s_1452dfd90_0 s_1400016d0_33
#define s_14542c280_1 s_140032130_34

struct s_1431b2160_0 {
    uint8_t _pad_0x0[528];
    uint32_t f0x210_32;
    uint32_t f0x214_32;
    uint64_t f0x218_64;
    uint32_t f0x220_32;
    uint8_t _pad_0x224[4];
    uint64_t f0x228_64;
    uint8_t f0x230_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431b2160_0) == 561, "");
struct s_1431b2200_0 {
    uint8_t _pad_0x0[25];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[2];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431b2200_0) == 32, "");
struct s_1431b22b0_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[16];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431b22b0_0) == 160, "");
struct s_1431b2330_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431b2330_0) == 156, "");

struct class_1463fa7c0;
struct s_1431b2160_0;
struct s_140001550_33;
struct s_1431b2200_0;
struct s_1400065c0_32;
struct s_140001440_32;
struct s_14087e0f0_0;
struct s_1431b22b0_0;
struct s_1431b2330_0;
struct s_1431b2160_0;
struct s_1400016d0_33;
struct s_141aa3d70_1;
struct s_1431b2160_0;
struct s_1400016d0_33;
struct s_140032130_34;
#define s_1454d6430_1 class_1463ca1c0
struct class_1463ca1c0;

uint64_t sub_1431b2160(struct s_1431b2160_0 *a1, void *a2, uint32_t a3);
void sub_1431b21c0(struct s_1431b21c0_0 *a1, void *a2);
uint64_t sub_1431b21d0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4);
void sub_1431b2200(struct s_1431b2200_0 *a1, uint32_t a2);
uint64_t sub_1431b2210(struct s_1431b2210_0 *a1, struct s_1431b2210_1 *a2);
void sub_1431b2240(struct s_1431b2240_0 *a1);
void sub_1431b22b0(struct s_1431b22b0_0 *a1, struct s_1454d6430_1 *a2, struct s_14542c280_1 *a3, uint32_t a4);
struct s_1452dfd90_0 *sub_1431b2330(struct s_1431b2330_0 *a1, void *a2, void *a3);
int32_t sub_1431b23c0(struct s_1431b23c0_0 *a1, struct class_1463fa7c0 *a2, struct s_1431b23c0_2 *a3, struct s_1431b23c0_3 *a4, uint64_t a5);
void sub_1431b24b0(struct s_1431b24b0_0 *a1);

#ifdef __cplusplus
}
#endif
