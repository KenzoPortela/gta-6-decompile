#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144bc56d0_37 s_1400016d0_33
#define s_144bc5cc0_33 s_1400016d0_33
#define s_144bc56d0_2 s_140057c80_38
#define s_144bc56d0_32 s_140001550_32
#define s_144bc56d0_33 s_140001440_32
#define s_144bc56d0_34 s_140245e50_32
#define s_144bc56d0_38 s_1400019e0_34
#define s_144bc56d0_39 s_1402f3050_36
#define s_144bc56d0_40 s_140050480_35
#define s_144bc56d0_41 s_1400019e0_34
#define s_144bc56d0_42 s_1400019e0_34
#define s_144bc56d0_43 s_140003a10_33
#define s_144bc56d0_44 s_140003a10_33
#define s_144bc56d0_45 s_140003a10_33
#define s_144bc56d0_46 s_140003a10_33
#define s_144bc56d0_47 s_14010f240_37
#define s_144bc56d0_48 s_140003a10_33
#define s_144bc56d0_49 s_14010f240_37
#define s_144bc56d0_50 s_140003a10_33
#define s_144bc5cc0_0 s_142714120_34
#define s_144bc5cc0_32 s_140001440_34
#define s_144bc5cc0_34 s_14005bce0_43
#define s_144bc5cc0_35 s_140003c30_33
#define s_144bc5cc0_37 s_140088aa0_34
#define s_144bc5df0_0 s_140005030_32
#define s_144bc5df0_32 s_140001440_34
#define s_144bc5df0_33 s_140001440_32
#define s_144bc5df0_34 s_140001440_34
#define s_144bc5df0_36 s_1402f3050_36

struct s_144bc56d0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bc56d0_1) == 40, "");
struct s_144bc56d0_35 {
    uint8_t _pad_0x0[1472];
    uint64_t f0x5c0_64;
    uint8_t _pad_0x5c8[16];
    uint32_t f0x5d8_32;
    uint8_t _pad_0x5dc[32];
    uint32_t f0x5fc_32;
    uint8_t _pad_0x600[176];
    uint8_t f0x6b0_8;
    uint8_t _pad_0x6b1[3903];
    uint8_t f0x15f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bc56d0_35) == 5617, "");
struct s_144bc56d0_36 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[58];
    uint8_t f0x82_8;
    uint8_t _pad_0x83[222];
    uint8_t f0x161_8;
    uint8_t _pad_0x162[62];
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[136];
    uint8_t f0x230_8;
    uint8_t _pad_0x231[239];
    uint32_t f0x320_32;
    uint32_t f0x324_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bc56d0_36) == 808, "");
struct s_144bc5cc0_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[159];
    uint8_t f0xb3_8;
    uint8_t _pad_0xb4[52];
    uint8_t f0xe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bc5cc0_1) == 233, "");
struct s_144bc5cc0_36 {
    uint8_t _pad_0x0[564];
    uint8_t f0x234_8;
    uint8_t _pad_0x235[1779];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bc5cc0_36) == 2352, "");
#define s_144bc5cc0_38 class_1463e5de0
#define s_144bc5df0_35 class_14653e240

struct s_144bc56d0_1;
struct s_140057c80_38;
struct s_142714120_34;
struct s_144bc5cc0_1;
struct s_140005030_32;

extern const uint8_t g_146184b30[];

void class_146335da0__vf6(uint64_t a1, struct s_144bc56d0_1 *a2, struct s_144bc56d0_2 *a3);
void sub_144bc5cc0(struct s_144bc5cc0_0 *a1, struct s_144bc5cc0_1 *a2);
void sub_144bc5df0(struct s_144bc5df0_0 *a1);

#ifdef __cplusplus
}
#endif
