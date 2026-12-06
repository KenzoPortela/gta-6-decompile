#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143646290_32 s_1400016d0_33
#define s_143646580_32 s_1400016d0_33
#define s_143645c00_1 s_1400095e0_32
#define s_143646580_0 s_143645c70_0
#define s_143645c70_32 s_1411652e0_32
#define s_143645c70_33 s_140088f00_0
#define s_143645c70_34 s_1407e69b0_33
#define s_143645c70_35 s_140003340_34
#define s_143645c70_37 s_140003340_34
#define s_143646290_1 s_140008a30_3
#define s_143646290_33 s_1414a76d0_33
#define s_143646290_34 s_140003340_34
#define s_143646580_35 s_140003340_34
#define s_143646580_37 s_1401f7500_71
#define s_143646580_38 s_1401f7500_47
#define s_143646580_39 s_140118cb0_49
#define s_143646580_40 s_1403ead10_0
#define s_144db7a60_0 s_140214df0_32

struct s_143645c70_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143645c70_0) == 60, "");
struct s_143645c70_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[140];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[404];
    uint8_t f0x234_8;
    uint8_t _pad_0x235[1107];
    uint64_t f0x688_64;
    uint8_t _pad_0x690[1257];
    uint8_t f0xb79_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143645c70_36) == 2938, "");
struct s_143645c70_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143645c70_38) == 24, "");
struct s_143645c70_39 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[293];
    uint8_t f0x137_8;
    uint8_t _pad_0x138[1164];
    uint8_t f0x5c4_8;
    uint8_t _pad_0x5c5[575];
    uint8_t f0x804_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143645c70_39) == 2053, "");
struct s_143645c70_40 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143645c70_40) == 24, "");
struct s_143646580_33 {
    uint8_t _pad_0x0[367];
    uint8_t f0x16f_8;
    uint8_t _pad_0x170[5528];
    uint8_t f0x1708_8;
    uint8_t _pad_0x1709[1547];
    uint8_t f0x1d14_8;
    uint8_t _pad_0x1d15[20819];
    uint64_t f0x6e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143646580_33) == 28272, "");
struct s_143646580_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[90];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143646580_36) == 251, "");
#define s_143646580_34 class_14653e240

struct s_1400095e0_32;
struct s_143645c70_0;
struct s_140008a30_3;
struct s_143645c70_0;
struct s_140214df0_32;

void sub_143645c00(uint64_t a1, struct s_143645c00_1 *a2, uint64_t a3);
int8_t sub_143645c70(struct s_143645c70_0 *a1, uint64_t a2);
void sub_143646290(struct s_144db7a60_0 *a1, struct s_143646290_1 *a2, void *a3, float a4);
void sub_143646580(struct s_143646580_0 *a1, void *a2, void *a3, float a4);

#ifdef __cplusplus
}
#endif
