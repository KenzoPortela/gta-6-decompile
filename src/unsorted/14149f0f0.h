#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14149f0f0_1 s_1400016d0_33
#define s_14149f280_3 s_1400016d0_33
#define s_14149f390_33 s_1400016d0_33
#define s_14149f0f0_32 s_1401f16c0_32
#define s_14149f390_0 s_1401f16c0_32
#define s_14149f6b0_0 s_1401f16c0_32
#define s_14149f0f0_35 s_1401004e0_36
#define s_14149f280_32 s_14038f2e0_39
#define s_14149f390_32 s_140430870_37
#define s_14149f390_34 s_1403e6e60_35
#define s_14149f390_36 s_1400f62e0_33
#define s_14149f6b0_32 s_140231120_104
#define s_14149f750_32 s_140003c30_33
#define s_14149f750_33 s_140082570_33
#define s_14149f810_32 s_1401004e0_36
#define s_140a0ae50_0 s_1400016d0_33
#define s_1413141a0_2 s_1400016d0_33
#define s_141319640_1 s_1401f16c0_34
#define s_1413199d0_0 s_1400016d0_33

struct s_14149f0f0_33 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[20];
    uint8_t f0x58_8;
    uint8_t _pad_0x59[88];
    uint8_t f0xb1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149f0f0_33) == 178, "");
struct s_14149f0f0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[159];
    uint8_t f0xb1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149f0f0_34) == 178, "");
struct s_14149f390_35 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[132];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[580];
    uint32_t f0x3a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149f390_35) == 936, "");
struct s_14149f750_34 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1484];
    uint32_t f0x6a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149f750_34) == 1700, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1401f16c0_34;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1401f16c0_32;
struct s_1401f16c0_32;

int32_t sub_14149f0f0(struct s_140a0ae50_0 *a1, struct s_14149f0f0_1 *a2, struct s_141319640_1 *a3, uint32_t a4, uint64_t a5);
int32_t sub_14149f280(void *a1, void *a2, struct s_140a0ae50_0 *a3, struct s_14149f280_3 *a4, uint64_t a5, uint32_t a6, uint8_t a7);
int32_t sub_14149f390(struct s_14149f390_0 *a1, uint8_t a2, uint64_t a3);
int32_t sub_14149f6b0(struct s_14149f6b0_0 *a1, uint32_t a2, uint8_t a3);
int8_t sub_14149f750(uint32_t a1, uint8_t a2);
int32_t sub_14149f810(struct s_1413199d0_0 *a1, struct s_1413141a0_2 *a2, struct s_141319640_1 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
