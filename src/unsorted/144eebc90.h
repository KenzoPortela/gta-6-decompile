#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144eebf10_34 s_1404b17e0_1
#define s_144eebf10_32 s_1404b17e0_33
#define s_144eebcb0_32 s_1401e0fd0_34
#define s_144eebcb0_33 s_1401e0fd0_34
#define s_144eec1f0_0 s_144eebcb0_34
#define s_144eebf10_35 s_140001000_32
#define s_144eebf10_36 s_140080650_33
#define s_144eebf10_37 s_14000b5b0_33
#define s_144eebf10_38 s_140001440_34
#define s_144eebf10_39 s_140051d40_34
#define s_144eebf10_40 s_140001000_32
#define s_144eebf10_41 s_140080650_33
#define s_144eebf10_42 s_14000b5b0_33
#define s_144eec1f0_1 s_144eebcb0_34

struct s_144eebcb0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[24];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eebcb0_0) == 96, "");
struct s_144eebcb0_34 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[68];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[38];
    uint16_t f0xc2_16;
    uint8_t _pad_0xc4[4];
    uint8_t f0xc8_8;
    uint8_t f0xc9_8;
    uint8_t f0xca_8;
    uint8_t f0xcb_8;
    uint8_t f0xcc_8;
    uint8_t f0xcd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eebcb0_34) == 206, "");
struct s_144eebde0_0 {
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint8_t f0xc8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eebde0_0) == 201, "");
struct s_144eebf10_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[129];
    uint8_t f0xcd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eebf10_0) == 206, "");
struct s_144eebf10_33 {
    uint8_t _pad_0x0[154];
    uint8_t f0x9a_8;
    uint8_t _pad_0x9b[5];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[2];
    uint8_t f0xa6_8;
    uint8_t _pad_0xa7[59];
    uint8_t f0xe2_8;
    uint8_t _pad_0xe3[54];
    uint8_t f0x119_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eebf10_33) == 282, "");

struct s_144eebcb0_0;
struct s_144eebde0_0;
struct s_144eebf10_0;
struct s_144eebcb0_34;
struct s_144eebcb0_34;

void sub_144eebc90(uint32_t a1, uint64_t a2, uint64_t a3);
void sub_144eebcb0(struct s_144eebcb0_0 *a1, uint32_t a2, uint32_t a3);
int8_t sub_144eebde0(struct s_144eebde0_0 *a1);
int8_t sub_144eebf10(struct s_144eebf10_0 *a1);
int8_t sub_144eec1e0(uint32_t a1);
void sub_144eec1f0(struct s_144eec1f0_0 *a1, struct s_144eec1f0_1 *a2);

#ifdef __cplusplus
}
#endif
