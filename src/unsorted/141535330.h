#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141535330_33 s_1400b2bd0_32
#define s_141535bf0_32 s_1400b2bd0_32
#define s_141535bf0_33 s_1400b2bd0_32
#define s_141535da0_32 s_1400b2bd0_32
#define s_141535da0_33 s_1400b2bd0_32
#define s_141535e30_32 s_1400b2bd0_32
#define s_141535e30_33 s_1400b2bd0_32
#define s_141535330_34 s_1400b2cf0_1
#define s_141535330_35 s_1400b2cf0_34
#define s_141535330_0 s_1400b3550_1
#define s_141535bf0_0 s_1400b3550_1
#define s_141535da0_0 s_1400b3550_1
#define s_141535e30_0 s_1400b3550_1
#define s_141535c80_0 s_1401d85a0_36
#define s_141535330_1 s_140694d10_1
#define s_141535930_0 s_1406bc060_32
#define s_141535330_2 s_140ef1cb0_0
#define s_141535960_0 s_140ef1cb0_0
#define s_141535960_34 s_1412ca540_44
#define s_141535da0_34 s_141418de0_34
#define s_141535e30_34 s_141418de0_34
#define s_141535930_33 s_14000b5b0_32
#define s_141535c80_33 s_1400eb5c0_0

struct s_141535930_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535930_32) == 24, "");
struct s_141535960_33 {
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[1];
    uint8_t f0xb5_8;
    uint8_t f0xb6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535960_33) == 183, "");
struct s_141535c80_32 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535c80_32) == 4272, "");
struct s_141535d00_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535d00_32) == 16, "");
#define s_141535330_32 class_1462e6510
#define s_141535b90_2 class_1462e6510
#define s_141535c80_2 class_1462e6510
#define s_141535960_32 class_146628a10

struct s_1400b3550_1;
struct s_140694d10_1;
struct s_140ef1cb0_0;
struct s_1406bc060_32;
struct s_140ef1cb0_0;
#define s_141535b90_2 class_1462e6510
struct class_1462e6510;
struct s_1400b3550_1;
struct s_1401d85a0_36;
#define s_141535c80_2 class_1462e6510
struct class_1462e6510;
struct s_1400b3550_1;
struct s_1400b3550_1;

void sub_141535330(struct s_141535330_0 *a1, struct s_141535330_1 *a2, struct s_141535330_2 *a3);
int32_t sub_141535930(struct s_141535930_0 *a1, uint8_t a2);
void sub_141535960(struct s_141535960_0 *a1, void *a2, void *a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint64_t a11);
float sub_141535b90(struct s_141535bf0_0 *a1, float a2, struct s_141535b90_2 *a3, uint8_t a4);
void sub_141535bf0(struct s_141535bf0_0 *a1, struct s_141535c80_2 *a2);
void sub_141535c80(struct s_141535c80_0 *a1, uint32_t a2, struct s_141535c80_2 *a3);
float sub_141535d00(void *a1, uint32_t a2, uint32_t a3);
float sub_141535d40(void *a1, void *a2);
void sub_141535da0(struct s_141535da0_0 *a1);
void sub_141535e30(struct s_141535e30_0 *a1);

#ifdef __cplusplus
}
#endif
