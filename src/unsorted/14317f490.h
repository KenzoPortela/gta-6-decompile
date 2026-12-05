#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14317f490_39 s_1400016d0_33
#define s_14317f490_33 s_140001440_34
#define s_14317f490_35 s_1400c3e00_32
#define s_14317f490_36 s_1400019e0_34
#define s_14317f490_37 s_140007de0_32
#define s_14317f490_38 s_140212470_32
#define s_14317f490_41 s_1400027a0_34
#define s_14317f490_44 s_1400705e0_33
#define s_14317fb50_32 s_140001440_34
#define s_14317fb50_33 s_140077fc0_33
#define s_14317fb50_34 s_1418e1ef0_33
#define s_14317fd20_32 s_140001440_34
#define s_14317fe70_0 s_143091cb0_0
#define s_14317fe70_1 s_14006be10_32
#define s_14317fe70_2 s_14006be10_32
#define s_14317ff60_32 s_140001440_32
#define s_14317ffd0_0 s_140003c30_33
#define s_143180010_32 s_140001440_32
#define s_143180080_1 s_14006be10_32
#define s_143180080_2 s_14006be10_32
#define s_143180190_32 s_140002320_36
#define s_1431801f0_0 s_140057810_32

struct s_14317f490_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14317f490_0) == 32, "");
struct s_14317f490_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t f0x42_8;
    uint8_t f0x43_8;
    uint8_t f0x44_8;
    uint8_t f0x45_8;
    uint8_t _pad_0x46[38];
    uint8_t f0x6c_8;
    uint8_t f0x6d_8;
    uint8_t f0x6e_8;
    uint8_t f0x6f_8;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14317f490_32) == 116, "");
struct s_14317f490_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14317f490_34) == 20, "");
struct s_14317f490_40 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[515];
    uint32_t f0x214_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14317f490_40) == 536, "");
struct s_14317f490_42 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14317f490_42) == 24, "");
struct s_14317f490_43 {
    uint8_t _pad_0x0[550];
    uint8_t f0x226_8;
    uint8_t _pad_0x227[13];
    uint64_t f0x234_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14317f490_43) == 572, "");
struct s_14317f490_45 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8504];
    uint64_t f0x2148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14317f490_45) == 8528, "");
struct s_14317fb50_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14317fb50_1) == 24, "");
struct s_14317fd20_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14317fd20_1) == 12, "");
struct s_14317fd20_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14317fd20_33) == 20, "");
struct s_14317ff60_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[392];
    uint32_t f0x208_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14317ff60_0) == 524, "");
struct s_143180010_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[396];
    uint32_t f0x20c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143180010_0) == 528, "");
struct s_143180080_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[80];
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[144];
    uint16_t f0x160_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143180080_0) == 354, "");
struct s_143180190_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143180190_0) == 16, "");

struct class_1461bf888;
struct s_14317f490_0;
struct s_14317fb50_1;
struct s_14317fd20_1;
struct s_143091cb0_0;
struct s_14006be10_32;
struct s_14006be10_32;
struct s_14317ff60_0;
struct s_140003c30_33;
struct s_143180010_0;
struct s_143180080_0;
struct s_14006be10_32;
struct s_14006be10_32;
struct s_143180190_0;
struct s_140057810_32;

extern uint64_t g_146ac2090;

void sub_14317f490(struct s_14317f490_0 *a1);
void sub_14317fb50(uint32_t a1, struct s_14317fb50_1 *a2);
int32_t sub_14317fce0(void *a1);
struct class_1461bf888 *sub_14317fd20(struct class_1461bf888 *a1, struct s_14317fd20_1 *a2);
void sub_14317fe70(struct s_14317fe70_0 *a1, struct s_14317fe70_1 *a2, struct s_14317fe70_2 *a3);
void sub_14317ff60(struct s_14317ff60_0 *a1);
void sub_14317ffd0(struct s_14317ffd0_0 *a1, uint32_t a2);
void sub_143180010(struct s_143180010_0 *a1);
void sub_143180080(struct s_143180080_0 *a1, struct s_143180080_1 *a2, struct s_143180080_2 *a3);
uint128_t sub_143180190(struct s_143180190_0 *a1, uint32_t a2);
uint128_t sub_1431801f0(struct s_1431801f0_0 *a1);

#ifdef __cplusplus
}
#endif
