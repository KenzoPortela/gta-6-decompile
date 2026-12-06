#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c68f80_32 s_1400016d0_33
#define s_144c69140_1 s_1400016d0_33
#define s_144c69dd0_1 s_1400016d0_33
#define s_144c69ee0_32 s_14023e510_16
#define s_144c687b0_1 s_140b37f20_1
#define s_144c687b0_32 s_140051d40_34
#define s_144c69dd0_32 s_144c687b0_33
#define s_144c687b0_35 s_1400189b0_35
#define s_144c68d80_1 s_140b37f20_1
#define s_144c69230_1 s_144c68d80_32
#define s_144c68d80_33 s_1401a8010_52
#define s_144c68f80_33 s_1400bf940_16
#define s_144c68f80_36 s_1400189b0_35
#define s_144c69090_32 s_140a22030_32
#define s_144c69170_32 s_140051d40_34
#define s_144c69170_33 s_140014250_35
#define s_144c69170_34 s_140003340_34
#define s_144c69170_35 s_140003340_34
#define s_144c69230_34 s_14023f840_38
#define s_144c69e20_16 s_14013b300_32
#define s_144c69e20_32 s_14013b300_32
#define s_144c69e40_32 s_141a0e180_1

struct s_144c687b0_33 {
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[4];
    uint8_t f0x68_8;
    uint8_t _pad_0x69[3];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c687b0_33) == 112, "");
struct s_144c687b0_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c687b0_34) == 32, "");
struct s_144c687b0_36 {
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c687b0_36) == 520, "");
struct s_144c68d80_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[264];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[108];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c68d80_32) == 392, "");
struct s_144c68f80_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c68f80_34) == 32, "");
struct s_144c68f80_35 {
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c68f80_35) == 520, "");
struct s_144c69230_32 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[64];
    uint32_t f0x64_32;
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c69230_32) == 105, "");
struct s_144c69230_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c69230_33) == 16, "");
struct s_144c69e40_1 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[32];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[680];
    uint32_t f0x31c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c69e40_1) == 800, "");
#define s_144c69ee0_0 class_146707380
#define s_144c69160_0 class_146712980
#define s_144c69dd0_0 class_146712980

struct class_146712980;
struct class_146712b10;
struct s_140b37f20_1;
struct s_140b37f20_1;
struct s_1400016d0_33;
struct s_144c68d80_32;
struct s_1400016d0_33;
struct s_144c69e40_1;

void sub_144c69140(void *a1, struct s_144c69140_1 *a2);
void sub_144c69160(struct class_146712980 *a1);
void sub_144c69170(struct class_146712980 *a1, uint128_t a2, uint128_t a3);
void sub_144c69230(struct class_146712b10 *a1, struct s_144c69230_1 *a2);
void sub_144c69dd0(struct class_146712980 *a1, struct s_144c69dd0_1 *a2);
void sub_144c69e20(struct class_146712b10 *a1);
int32_t sub_144c69e40(struct class_146712b10 *a1, struct s_144c69e40_1 *a2);
float sub_144c69ee0(struct class_146712980 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
