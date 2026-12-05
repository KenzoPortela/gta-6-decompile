#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141986500_1 s_1400016d0_33
#define s_1419866a0_0 s_1400016d0_33
#define s_1419866a0_1 s_1400016d0_33
#define s_1419867e0_1 s_1400016d0_33
#define s_141986500_32 s_14003aff0_32
#define s_141986500_34 s_1403e9310_35
#define s_1419866a0_32 s_140a38ed0_53
#define s_1419867a0_32 s_140001440_32
#define s_1419867a0_33 s_140003340_34
#define s_1419867e0_32 s_14003aff0_32
#define s_1419867e0_35 s_1400b1780_35
#define s_1419867e0_36 s_1403e9310_35
#define s_141986a10_1 s_140100770_35
#define s_141986a10_32 s_140003340_34
#define s_1457ef410_1 s_1400016d0_33

struct s_141986500_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[28];
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141986500_0) == 148, "");
struct s_1419867e0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419867e0_0) == 80, "");
struct s_1419867e0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[400];
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419867e0_33) == 416, "");
struct s_1419867e0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419867e0_34) == 24, "");
#define s_141986500_33 class_1463e5de0

struct s_141986500_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1419867e0_0;
struct s_1400016d0_33;
struct s_140100770_35;
struct s_1400016d0_33;

struct s_1419866a0_0 *sub_1419864d0(struct s_141986500_0 *a1, struct s_141986500_1 *a2, struct s_1457ef410_1 *a3, struct s_1419866a0_0 *a4, uint8_t a5);
uint64_t sub_141986500(struct s_141986500_0 *a1, struct s_141986500_1 *a2, struct s_1419866a0_0 *a3, uint32_t a4);
int32_t sub_1419866a0(struct s_1419866a0_0 *a1, struct s_1419866a0_1 *a2);
int8_t sub_141986710(uint32_t a1);
int8_t sub_141986730(uint32_t a1, void *a2);
int32_t sub_1419867a0(void *a1);
uint64_t sub_1419867e0(struct s_1419867e0_0 *a1, struct s_1419867e0_1 *a2, uint64_t a3);
int8_t sub_141986a10(uint32_t a1, struct s_141986a10_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
