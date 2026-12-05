#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cf87d0_34 s_1400016d0_33
#define s_142cf8340_34 s_1403222f0_0
#define s_142cf8340_42 s_140518660_33
#define s_142cf8340_0 s_140ac4de0_0
#define s_142cf87d0_0 s_140ac4de0_0
#define s_142cf8980_0 s_140ac4de0_0
#define s_142cf8a60_0 s_140ac4de0_0
#define s_142cf8b70_0 s_140ac4de0_0
#define s_142cf8340_36 s_140afa590_0
#define s_142cf8b70_36 s_140afa590_0
#define s_142cf8340_41 s_1411cf030_0
#define s_142cf8b70_35 s_142cbefc0_1
#define s_142cf8340_32 s_140001440_34
#define s_142cf8340_33 s_1400cb5a0_35
#define s_142cf8340_35 s_1400f9670_36
#define s_142cf8340_37 s_140001440_32
#define s_142cf8340_38 s_140002320_36
#define s_142cf8340_40 s_14014e780_34
#define s_142cf8340_43 s_140061300_0
#define s_142cf8340_44 s_1401af390_32
#define s_142cf8340_45 s_14005feb0_0
#define s_142cf8340_46 s_140004ce0_1
#define s_142cf8340_47 s_1400ce820_33
#define s_142cf8340_49 s_140002320_36
#define s_142cf87d0_32 s_140001550_32
#define s_142cf87d0_33 s_140001440_34
#define s_142cf87d0_36 s_1403d98b0_34
#define s_142cf87d0_37 s_14054b040_33
#define s_142cf87d0_38 s_140252b90_0
#define s_142cf87d0_39 s_141893ce0_38
#define s_142cf8980_32 s_140004ce0_1
#define s_142cf8980_34 s_140014c20_0
#define s_142cf8a60_32 s_140001440_34
#define s_142cf8b70_32 s_140002320_36
#define s_142cf8b70_33 s_1400019e0_34
#define s_142cf8b70_34 s_1400019e0_34
#define s_142cf8cf0_2 s_14001b020_1
#define s_142cf8cf0_32 s_1400019e0_34
#define s_142cf8df0_32 s_140004ce0_1
#define s_142cf8df0_33 s_140a39530_32
#define s_142cf8df0_35 s_1403de100_0
#define s_142cf8eb0_32 s_140001440_34
#define s_142cf8eb0_33 s_140001440_32
#define s_142cf8eb0_34 s_140da1fb0_47
#define s_142cf8eb0_35 s_14149f750_34
#define s_142cf8eb0_37 s_1400eedf0_33
#define s_142cf8eb0_38 s_1405286b0_34
#define s_142cf8eb0_39 s_140051d40_34
#define s_142cf8eb0_41 s_1400eedf0_33
#define s_142cf8eb0_42 s_1405286b0_34
#define s_142cf8eb0_43 s_1402713e0_1

struct s_142cf8340_39 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cf8340_39) == 4304, "");
struct s_142cf8340_48 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[796];
    uint64_t f0x3f0_64;
    uint8_t _pad_0x3f8[288];
    uint64_t f0x518_64;
    uint8_t _pad_0x520[24];
    uint16_t f0x538_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cf8340_48) == 1338, "");
struct s_142cf87d0_35 {
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cf87d0_35) == 464, "");
struct s_142cf8980_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cf8980_33) == 40, "");
struct s_142cf8a40_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cf8a40_0) == 16, "");
struct s_142cf8b70_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[18];
            uint64_t f0x1c_64;
            uint32_t f0x24_32;
            uint8_t _pad_0x28[4];
            uint16_t f0x2c_16;
            uint8_t _pad_0x2e[2];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint32_t f0x40_32;
            uint8_t f0x44_8;
            uint8_t f0x45_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[48];
            uint64_t f0x38_64;
            uint8_t _pad1_0x40[4];
            uint16_t f0x44_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cf8b70_1) == 70, "");
struct s_142cf8cf0_0 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[484];
    uint64_t f0x248_64;
    uint32_t f0x250_32;
    uint8_t _pad_0x254[308];
    uint32_t f0x388_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cf8cf0_0) == 908, "");
struct s_142cf8d50_0 {
    uint8_t _pad_0x0[408];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[20];
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[20];
    uint32_t f0x1c8_32;
    uint8_t _pad_0x1cc[20];
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[16];
    uint32_t f0x1f8_32;
    uint8_t _pad_0x1fc[20];
    uint8_t f0x210_8;
    uint8_t _pad_0x211[23];
    uint8_t f0x228_8;
    uint8_t _pad_0x229[23];
    uint32_t f0x240_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cf8d50_0) == 580, "");
struct s_142cf8d50_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t _pad_0x22[10];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cf8d50_1) == 48, "");
struct s_142cf8df0_34 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cf8df0_34) == 304, "");
struct s_142cf8eb0_36 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cf8eb0_36) == 4592, "");
struct s_142cf8eb0_40 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cf8eb0_40) == 4592, "");

struct s_140ac4de0_0;
struct s_140ac4de0_0;
struct s_140ac4de0_0;
struct s_142cf8a40_0;
struct s_140ac4de0_0;
struct s_140ac4de0_0;
struct s_142cf8b70_1;
struct s_142cf8cf0_0;
struct s_14001b020_1;
struct s_142cf8d50_0;
struct s_142cf8d50_1;

int32_t sub_142cf8340(struct s_142cf8340_0 *a1);
void sub_142cf87d0(struct s_142cf87d0_0 *a1);
uint64_t sub_142cf8980(struct s_142cf8980_0 *a1, uint32_t a2);
void sub_142cf8a40(struct s_142cf8a40_0 *a1);
void sub_142cf8a60(struct s_142cf8a60_0 *a1, uint32_t a2, uint32_t a3);
void sub_142cf8b70(struct s_142cf8b70_0 *a1, struct s_142cf8b70_1 *a2, uint32_t a3, uint8_t a4);
void sub_142cf8cf0(struct s_142cf8cf0_0 *a1, void *a2, struct s_142cf8cf0_2 *a3, uint32_t a4);
void sub_142cf8d50(struct s_142cf8d50_0 *a1, struct s_142cf8d50_1 *a2);
int32_t sub_142cf8df0(uint32_t a1);
int8_t sub_142cf8eb0(uint32_t a1);

#ifdef __cplusplus
}
#endif
