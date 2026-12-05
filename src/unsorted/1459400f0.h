#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145940280_1 s_1404f4ef0_43
#define s_145940320_0 s_1404f4ef0_43
#define s_1459401b0_32 s_140caf100_33
#define s_1459400f0_0 s_1410bee90_33
#define s_1459401b0_0 s_1410bee90_33
#define s_145940280_0 s_1410bee90_33
#define s_1459403e0_0 s_1410bee90_33
#define s_145940790_0 s_1410bee90_33
#define s_145940320_32 s_141c67f30_35
#define s_145940790_32 s_142fc4c10_32
#define s_1459401b0_1 s_141c67ec0_0
#define s_145940230_32 s_140001440_34
#define s_1459403e0_32 s_140003fc0_36
#define s_1459403e0_33 s_1400019e0_34
#define s_145940790_33 s_140001440_34
#define s_140dcf790_0 s_1400016d0_33
#define s_141b46e90_0 s_1410bee90_33

struct s_1459403e0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459403e0_1) == 16, "");
struct s_145940790_34 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[8743];
    uint64_t f0x2238_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145940790_34) == 8768, "");
struct s_145940790_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[296];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[204];
    uint64_t f0x200_64;
    uint8_t _pad_0x208[288];
    uint32_t f0x328_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145940790_35) == 812, "");
struct s_1459422e0_0 {
    uint8_t _pad_0x0[432];
    uint16_t f0x1b0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459422e0_0) == 434, "");

struct s_1400016d0_33;
struct s_1410bee90_33;
struct s_141c68280_0;
struct s_1410bee90_33;
struct s_1410bee90_33;
struct s_141c67ec0_0;
struct s_1410bee90_33;
struct s_1404f4ef0_43;
struct s_1404f4ef0_43;
struct s_1410bee90_33;
struct s_1459403e0_1;
struct s_1410bee90_33;
struct s_1459422e0_0;

void sub_1459400f0(struct s_1459400f0_0 *a1, struct s_141c68280_0 *a2);
uint64_t sub_145940130(struct s_141b46e90_0 *a1, struct s_140dcf790_0 *a2);
void sub_1459401b0(struct s_1459401b0_0 *a1, struct s_1459401b0_1 *a2, uint8_t a3);
int8_t sub_145940230(uint32_t a1);
void sub_145940280(struct s_145940280_0 *a1, struct s_145940280_1 *a2);
void *sub_145940320(struct s_145940320_0 *a1);
struct s_1459403e0_0 *sub_1459403e0(struct s_1459403e0_0 *a1, struct s_1459403e0_1 *a2, uint64_t a3, uint8_t a4, uint8_t a5, uint8_t a6);
void sub_145940790(struct s_145940790_0 *a1, struct s_141c68280_0 *a2);
int32_t sub_1459422e0(struct s_1459422e0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
