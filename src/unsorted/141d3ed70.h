#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d3ed70_1 s_1400016d0_33
#define s_141d3ed70_34 s_1400b2bd0_32
#define s_141d3ed70_45 s_1400b2bd0_32
#define s_141d3ed70_46 s_1401d85a0_36
#define s_141d3ed70_52 s_1404dd080_0
#define s_141d3ed70_0 s_140007210_32
#define s_141d3ed70_32 s_140001550_32
#define s_141d3ed70_36 s_140003340_34
#define s_141d3ed70_37 s_140003a10_33
#define s_141d3ed70_38 s_140003a10_33
#define s_141d3ed70_39 s_140003a10_33
#define s_141d3ed70_41 s_14053dc50_33
#define s_141d3ed70_42 s_140003a10_33
#define s_141d3ed70_43 s_140003fc0_33
#define s_141d3ed70_44 s_140003a10_33
#define s_141d3ed70_47 s_140003a10_33
#define s_141d3ed70_48 s_140003a10_33
#define s_141d3ed70_49 s_140003a10_33
#define s_141d3ed70_58 s_1400044d0_16
#define s_141d3ed70_59 s_1400019e0_34
#define s_141d3ed70_60 s_1400019e0_34
#define s_141d3ed70_61 s_140003a10_33
#define s_141d3ed70_62 s_1400019e0_34
#define s_141d3ed70_63 s_1400019e0_34

struct s_141d3ed70_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[12];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d3ed70_35) == 60, "");
struct s_141d3ed70_40 {
    uint8_t _pad_0x0[832];
    uint64_t f0x340_64;
    uint8_t _pad_0x348[3712];
    uint8_t f0x11c8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d3ed70_40) == 4553, "");
struct s_141d3ed70_50 {
    uint8_t _pad_0x0[8208];
    uint64_t f0x2010_64;
    uint64_t f0x2018_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d3ed70_50) == 8224, "");
struct s_141d3ed70_53 {
    uint8_t _pad_0x0[42];
    uint8_t f0x2a_8;
    uint8_t _pad_0x2b[9];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d3ed70_53) == 60, "");
struct s_141d3ed70_54 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4464];
    uint32_t f0x11a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d3ed70_54) == 4516, "");
struct s_141d3ed70_55 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d3ed70_55) == 48, "");
struct s_141d3ed70_56 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d3ed70_56) == 240, "");
struct s_141d3ed70_57 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d3ed70_57) == 10, "");
#define s_141d3ed70_33 class_146393b60
#define s_141d3ed70_51 class_146393b60

struct class_1463f9720;
struct s_140007210_32;
struct s_1400016d0_33;

int32_t sub_141d3ed70(struct s_141d3ed70_0 *a1, struct s_141d3ed70_1 *a2, struct class_1463f9720 *a3);

#ifdef __cplusplus
}
#endif
