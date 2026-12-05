#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d9fb00_32 s_1400016d0_33
#define s_142d9fce0_32 s_1400016d0_33
#define s_142da01a0_0 s_1400016d0_33
#define s_142da01a0_32 s_1400016d0_33
#define s_142da03e0_34 s_1400016d0_33
#define s_142da03e0_37 s_1400016d0_33
#define s_142da0af0_32 s_1400016d0_33
#define s_142d9f5d0_0 s_142d9f400_0
#define s_142da0040_0 s_142d9f400_0
#define s_142da03e0_0 s_142d9f400_0
#define s_142da06d0_0 s_142d9f400_0
#define s_142da0870_0 s_142d9f400_0
#define s_142da09b0_0 s_142d9f400_0
#define s_142da0af0_0 s_142d9f400_0
#define s_142d9f400_33 s_1402e1410_0
#define s_142d9f5d0_32 s_140001440_32
#define s_142d9f5d0_33 s_140001440_34
#define s_142d9f720_32 s_140001440_32
#define s_142d9f720_33 s_1401338a0_32
#define s_142d9f720_34 s_140080650_33
#define s_142d9f720_35 s_14000b5b0_33
#define s_142d9fce0_33 s_1401338a0_32
#define s_142da0040_32 s_14000b5b0_33
#define s_142da0100_32 s_140003ab0_36
#define s_142da01a0_34 s_14000a5e0_0
#define s_142da01a0_35 s_140082570_33
#define s_142da02d0_32 s_140001830_35
#define s_142da02d0_33 s_140001830_35
#define s_142da03e0_32 s_1401338a0_32
#define s_142da03e0_33 s_140001440_34
#define s_142da03e0_35 s_1401338a0_32
#define s_142da03e0_36 s_140001440_34
#define s_142da06d0_32 s_1401338a0_32
#define s_142da0870_32 s_1401338a0_32
#define s_142da09b0_32 s_140001440_34
#define s_142da0af0_33 s_1401338a0_32
#define s_1432a81e0_0 s_1400016d0_33

struct s_142d9f400_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[36];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[20];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[1];
    uint8_t f0x69_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d9f400_0) == 106, "");
struct s_142d9f400_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[736];
    uint32_t f0x2f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d9f400_32) == 756, "");
struct s_142da01a0_33 {
    uint8_t _pad_0x0[4320];
    uint64_t f0x10e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142da01a0_33) == 4328, "");
struct s_142da02d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142da02d0_0) == 25, "");
struct s_142da06d0_33 {
    uint8_t _pad_0x0[76];
    uint16_t f0x4c_16;
    uint8_t _pad_0x4e[3];
    uint8_t f0x51_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142da06d0_33) == 82, "");
#define s_142d9fce0_34 class_1465a8e60

struct s_142d9f400_0;
struct s_142d9f400_0;
struct s_142d9f400_0;
struct s_1400016d0_33;
struct s_142da02d0_0;
struct s_142d9f400_0;
struct s_142d9f400_0;
struct s_142d9f400_0;
struct s_142d9f400_0;
struct s_142d9f400_0;
struct s_1400016d0_33;

int8_t sub_142d9f400(struct s_142d9f400_0 *a1);
void sub_142d9f500(void);
void sub_142d9f5d0(struct s_142d9f5d0_0 *a1, uint8_t a2, uint128_t a3);
void sub_142d9f720(uint64_t a1, uint32_t a2, uint128_t a3);
void sub_142d9fb00(uint64_t a1, uint64_t a2, uint128_t a3);
void sub_142d9fce0(uint64_t a1, uint32_t a2, uint128_t a3);
void sub_142da0040(struct s_142da0040_0 *a1);
void sub_142da0100(void *a1, uint8_t a2, float a3);
int32_t sub_142da01a0(struct s_142da01a0_0 *a1);
void sub_142da02d0(struct s_142da02d0_0 *a1, struct s_1432a81e0_0 *a2);
void sub_142da03e0(struct s_142da03e0_0 *a1, uint8_t a2, uint128_t a3);
void sub_142da06d0(struct s_142da06d0_0 *a1, uint8_t a2, uint128_t a3);
void sub_142da0870(struct s_142da0870_0 *a1, uint8_t a2, uint128_t a3);
void sub_142da09b0(struct s_142da09b0_0 *a1, uint8_t a2, uint128_t a3);
void sub_142da0af0(struct s_142da0af0_0 *a1, uint8_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
