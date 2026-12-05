#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142549e00_2 s_1400016d0_33
#define s_14254a0d0_0 s_1400016d0_33
#define s_14254a2c0_1 s_1400016d0_33
#define s_14254a020_0 s_1404c2bb0_0
#define s_14254a2a0_0 s_1404c2bb0_0
#define s_14254a2c0_0 s_1404c2bb0_0
#define s_142549d90_32 s_140057970_32
#define s_142549e00_36 s_1403cf390_35
#define s_142549e00_37 s_1401ff050_33
#define s_142549e00_39 s_1403979d0_38
#define s_142549e00_42 s_140082b10_33
#define s_142549e00_43 s_140080cb0_32
#define s_14254a020_32 s_140001440_34
#define s_14254a020_34 s_140749bc0_36
#define s_14254a0d0_32 s_140001550_32
#define s_14254a0d0_34 s_140003a10_33
#define s_14254a0d0_35 s_140003fc0_33
#define s_14254a0d0_36 s_14003aff0_32
#define s_14254a0d0_38 s_140749bc0_36
#define s_14254a2c0_33 s_1400262f0_0
#define s_14254a2c0_34 s_140014c20_0

struct s_142549e00_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142549e00_0) == 68, "");
struct s_142549e00_32 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142549e00_32) == 152, "");
struct s_142549e00_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142549e00_33) == 40, "");
struct s_142549e00_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142549e00_34) == 48, "");
struct s_142549e00_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142549e00_35) == 36, "");
struct s_142549e00_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142549e00_38) == 24, "");
struct s_142549e00_41 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[284];
    uint16_t f0x15c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142549e00_41) == 350, "");
struct s_14254a020_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14254a020_33) == 1096, "");
struct s_14254a0d0_33 {
    uint8_t _pad_0x0[6016];
    uint32_t f0x1780_32;
    uint8_t _pad_0x1784[12];
    uint64_t f0x1790_64;
    uint8_t _pad_0x1798[16];
    uint64_t f0x17a8_64;
    uint8_t _pad_0x17b0[32];
    uint32_t f0x17d0_32;
    uint8_t _pad_0x17d4[20];
    uint8_t f0x17e8_8;
    uint8_t f0x17e9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14254a0d0_33) == 6122, "");
struct s_14254a0d0_37 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14254a0d0_37) == 1096, "");
struct s_14254a2c0_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint16_t f0xa0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14254a2c0_32) == 162, "");
#define s_142549e00_40 class_1463e5de0

struct s_142549e00_0;
struct s_1400016d0_33;
struct s_1404c2bb0_0;
struct s_1400016d0_33;
struct s_1404c2bb0_0;
struct s_1404c2bb0_0;
struct s_1400016d0_33;

uint64_t sub_142549d90(uint32_t a1);
void sub_142549e00(struct s_142549e00_0 *a1, uint32_t a2, struct s_142549e00_2 *a3);
uint64_t sub_14254a020(struct s_14254a020_0 *a1, uint32_t a2, uint8_t a3);
void sub_14254a0d0(struct s_14254a0d0_0 *a1);
void sub_14254a2a0(struct s_14254a2a0_0 *a1, uint32_t a2);
void sub_14254a2c0(struct s_14254a2c0_0 *a1, struct s_14254a2c0_1 *a2);

#ifdef __cplusplus
}
#endif
