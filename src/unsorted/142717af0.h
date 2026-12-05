#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142717b20_2 s_140dfd0b0_3
#define s_142717db0_37 s_140ef8e80_33
#define s_142717db0_39 s_140ef8e80_33
#define s_142717db0_41 s_140ef8e80_33
#define s_142717db0_34 s_141402fa0_32
#define s_142717af0_0 s_14096a6c0_38
#define s_142717b20_0 s_142717af0_0
#define s_142717af0_1 s_1426a0d50_0
#define s_142717c60_34 s_142717af0_1
#define s_142717b20_1 s_1400ca9a0_35
#define s_142717db0_1 s_142717b20_1
#define s_142717c60_32 s_140001550_32
#define s_142717c60_33 s_1402c6290_65
#define s_142717c60_35 s_140003a10_33
#define s_142717c60_36 s_140003fc0_33
#define s_142717db0_0 s_1400ca9a0_35
#define s_142717db0_32 s_140067d10_33
#define s_142717db0_33 s_140040120_33
#define s_142717db0_35 s_140040120_33
#define s_142717db0_36 s_140085e10_32
#define s_142717db0_38 s_140085e10_32
#define s_142717db0_40 s_140067900_33
#define s_142717db0_42 s_140073030_34
#define s_142717db0_43 s_140068c00_35
#define s_142717db0_45 s_140ef8c70_33
#define s_142717db0_46 s_142717db0_44

struct s_142717b20_32 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[164];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142717b20_32) == 280, "");
struct s_142717db0_44 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142717db0_44) == 184, "");

struct s_14096a6c0_38;
struct s_1426a0d50_0;
struct s_14096a6c0_38;
struct s_1400ca9a0_35;
struct s_140dfd0b0_3;
struct s_1400ca9a0_35;
struct s_1400ca9a0_35;

void sub_142717af0(struct s_142717af0_0 *a1, struct s_142717af0_1 *a2);
void *sub_142717b20(struct s_142717b20_0 *a1, struct s_142717b20_1 *a2, struct s_142717b20_2 *a3);
uint64_t sub_142717c60(struct s_142717af0_0 *a1, struct s_142717b20_1 *a2, struct s_142717b20_2 *a3);
void sub_142717db0(struct s_142717db0_0 *a1, struct s_142717db0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
