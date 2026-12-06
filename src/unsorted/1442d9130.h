#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442d9200_34 s_1400016d0_33
#define s_1442d9620_1 s_1400016d0_33
#define s_1442d9130_35 s_140212fd0_33
#define s_1442d9200_35 s_140212fd0_33
#define s_1442d9b50_33 s_140212fd0_33
#define s_1442d9d80_33 s_140212fd0_33
#define s_1442d9130_32 s_140214df0_32
#define s_1442d9200_33 s_140214df0_32
#define s_1442d9b50_32 s_140214df0_32
#define s_1442d9d80_32 s_140214df0_32
#define s_1442d9130_33 s_14022c070_33
#define s_1442d9130_37 s_1400f0f10_33
#define s_1442d9200_36 s_1400535c0_34
#define s_1442d94c0_33 s_14022c070_33
#define s_1442d94c0_34 s_140001440_32
#define s_1442d94c0_36 s_1442d9130_36
#define s_1442d9620_32 s_140052c00_37
#define s_1442d9960_34 s_140050480_35
#define s_1442d9960_35 s_140006000_32
#define s_1442d9b50_35 s_14003aff0_32
#define s_1442d9b50_36 s_140052c00_37
#define s_1442d9d80_34 s_1400535c0_34
#define s_1442da250_32 s_1400668b0_32
#define s_1442da4b0_3 s_1400668b0_32
#define s_1442da4b0_32 s_140052c00_37
#define s_14190bc80_2 s_140c7e5c0_0

struct s_1442d9130_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[245];
    uint8_t f0xfd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d9130_36) == 254, "");
struct s_1442d9200_32 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[2];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint8_t f0x28_8;
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[2];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d9200_32) == 52, "");
struct s_1442d94c0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d94c0_32) == 40, "");
struct s_1442d94c0_35 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d94c0_35) == 48, "");
struct s_1442d9620_2 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[76];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d9620_2) == 120, "");
struct s_1442d9960_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d9960_32) == 136, "");
struct s_1442d9960_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d9960_33) == 72, "");
struct s_1442d9b50_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[12];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d9b50_34) == 56, "");
#define s_1442d9130_34 class_1462e6510
#define s_1442d9620_0 class_1465cc600
#define s_1442d9b50_0 class_1465cc600
#define s_1442d9d80_0 class_1465cc600
#define s_1442da4b0_0 class_1465cc600
#define s_1442d9960_3 class_14667eb80

struct class_1462e6510;
struct class_1465cc600;
struct s_140c7e5c0_0;
struct s_1400016d0_33;
struct s_1442d9620_2;
#define s_1442d9960_3 class_14667eb80
struct class_14667eb80;
struct s_1400668b0_32;

extern uint32_t g_1491ad5e8;
extern uint32_t g_149aa06d0;

float sub_1442d9560(uint128_t a1, uint128_t a2, float a3, uint128_t a4, uint32_t a5, uint32_t a6);
void sub_1442d9620(struct class_1465cc600 *a1, struct s_1442d9620_1 *a2, struct s_1442d9620_2 *a3);
void sub_1442d9960(void *a1, struct class_1462e6510 *a2, struct s_14190bc80_2 *a3, struct s_1442d9960_3 *a4, uint32_t a5);
void sub_1442d9b50(struct class_1465cc600 *a1, void *a2);
uint64_t sub_1442d9d80(struct class_1465cc600 *a1);
float sub_1442d9ed0(void *a1, struct class_1462e6510 *a2, void *a3);
float sub_1442d9f90(uint8_t a1, struct class_1462e6510 *a2);
uint128_t sub_1442da250(uint8_t a1, void *a2, struct class_1462e6510 *a3, void *a4, uint64_t a5);
int32_t sub_1442da4b0(struct class_1465cc600 *a1, struct class_1462e6510 *a2, void *a3, struct s_1442da4b0_3 *a4);

#ifdef __cplusplus
}
#endif
