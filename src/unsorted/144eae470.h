#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144eae720_0 s_1400854e0_0
#define s_144eae7e0_0 s_1400854e0_0
#define s_144eae970_0 s_1400854e0_0
#define s_144eae690_0 s_14013ca70_0
#define s_144eae470_16 s_140067900_32
#define s_144eae470_32 s_140067900_32
#define s_144eae6c0_32 s_140578680_32
#define s_144eae720_32 s_14000b5b0_33
#define s_144eae7e0_32 s_140051d40_34
#define s_144eae7e0_34 s_140040120_33
#define s_144eae8c0_32 s_1407ba8d0_32
#define s_144eae970_32 s_1400854e0_34
#define s_144eae9e0_32 s_14006d460_32
#define s_144eaea30_2 s_1405c60e0_32

struct s_144eae470_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eae470_1) == 16, "");
struct s_144eae7e0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[100];
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eae7e0_33) == 120, "");
struct s_144eae970_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1744];
    uint16_t f0x6e0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eae970_33) == 1762, "");

struct class_146370990;
struct class_1463763a0;
struct s_140067990_1;
struct s_140067d10_2;
struct s_144eae470_1;
struct s_14013ca70_0;
struct s_1400854e0_0;
struct s_1400854e0_0;
struct s_1400854e0_0;
struct s_1405c60e0_32;

void sub_144eae470(struct class_146370990 *a1, struct s_144eae470_1 *a2, struct s_140067d10_2 *a3, struct s_140067990_1 *a4);
void sub_144eae690(struct s_144eae690_0 *a1);
void *sub_144eae6c0(uint32_t a1, uint8_t a2);
uint64_t sub_144eae720(struct s_144eae720_0 *a1);
int8_t sub_144eae7d0(uint32_t a1);
uint64_t sub_144eae7e0(struct s_144eae7e0_0 *a1);
uint64_t sub_144eae890(uint32_t a1);
uint64_t sub_144eae8a0(uint8_t a1, uint32_t a2);
void *sub_144eae8c0(uint32_t a1);
void *sub_144eae910(uint32_t a1);
void *sub_144eae960(void *a1);
uint64_t sub_144eae970(struct s_144eae970_0 *a1);
void *sub_144eae9e0(uint32_t a1);
int8_t class_1463763a0__vf12(struct class_1463763a0 *self, uint64_t a2, struct s_144eaea30_2 *a3);

#ifdef __cplusplus
}
#endif
