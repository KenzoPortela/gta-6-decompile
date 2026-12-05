#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14195b690_0 s_140322280_0
#define s_14195b690_1 s_140322280_0
#define s_14195b6d0_0 s_14195b080_0
#define s_14195b080_32 s_140014c20_0
#define s_14195b080_33 s_14195b080_32
#define s_14195b080_34 s_14195b080_32
#define s_14195b080_35 s_14195b080_32
#define s_14195b080_36 s_14195b080_32
#define s_14195b080_37 s_14195b080_32
#define s_14195b080_38 s_14195b080_32
#define s_14195bd70_1 s_14195b080_32
#define s_14195b880_0 s_14111fcd0_0
#define s_14195bac0_32 s_140001550_32
#define s_14195bac0_33 s_14005d3e0_34
#define s_14195bac0_36 s_140003a10_33
#define s_14195bac0_37 s_1417a8f40_35
#define s_14195bd70_32 s_140003340_34

struct s_14195b080_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint16_t f0x70_16;
    uint8_t _pad_0x72[6];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[472];
    uint64_t f0x258_64;
    uint64_t f0x260_64;
    uint8_t _pad_0x268[24];
    uint64_t f0x280_64;
    uint64_t f0x288_64;
    uint8_t _pad_0x290[24];
    uint64_t f0x2a8_64;
    uint64_t f0x2b0_64;
    uint8_t _pad_0x2b8[24];
    uint64_t f0x2d0_64;
    uint64_t f0x2d8_64;
    uint8_t _pad_0x2e0[24];
    uint64_t f0x2f8_64;
    uint64_t f0x300_64;
    uint8_t _pad_0x308[24];
    uint64_t f0x320_64;
    uint64_t f0x328_64;
    uint8_t _pad_0x330[24];
    uint64_t f0x348_64;
    uint64_t f0x350_64;
    uint8_t _pad_0x358[60];
    uint8_t f0x394_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195b080_0) == 917, "");
struct s_14195b6d0_32 {
    uint8_t _pad_0x0[600];
    uint8_t f0x258_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195b6d0_32) == 601, "");
struct s_14195b760_0 {
    uint8_t _pad_0x0[896];
    uint64_t f0x380_64;
    uint32_t f0x388_32;
    uint8_t _pad_0x38c[12];
    uint32_t f0x398_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195b760_0) == 924, "");
struct s_14195b760_32 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195b760_32) == 8, "");
struct s_14195b760_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195b760_33) == 24, "");
struct s_14195bac0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195bac0_0) == 41, "");
struct s_14195bac0_1 {
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[200];
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195bac0_1) == 668, "");
struct s_14195bac0_34 {
    uint8_t _pad_0x0[2656];
    uint32_t f0xa60_32;
    uint8_t _pad_0xa64[38];
    uint16_t f0xa8a_16;
    uint8_t _pad_0xa8c[1];
    uint8_t f0xa8d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195bac0_34) == 2702, "");
struct s_14195bac0_35 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195bac0_35) == 280, "");
struct s_14195bd70_0 {
    uint8_t _pad_0x0[896];
    uint64_t f0x380_64;
    uint32_t f0x388_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195bd70_0) == 908, "");
#define s_14195bac0_38 class_1465fb480

struct s_14195b080_0;
struct s_140322280_0;
struct s_140322280_0;
struct s_14195b080_0;
struct s_14195b760_0;
struct s_14111fcd0_0;
struct s_14195bac0_0;
struct s_14195bac0_1;
struct s_14195bd70_0;
struct s_140014c20_0;

extern uint32_t g_147bc8cfc;

int32_t sub_14195b080(struct s_14195b080_0 *a1);
void sub_14195b660(struct s_14195b690_0 *a1, struct s_14195b690_1 *a2);
uint128_t sub_14195b670(void *a1, void *a2);
struct s_14195b690_0 *sub_14195b690(struct s_14195b690_0 *a1, struct s_14195b690_1 *a2);
int32_t sub_14195b6d0(struct s_14195b6d0_0 *a1);
void sub_14195b760(struct s_14195b760_0 *a1, uint32_t a2);
int32_t sub_14195b880(struct s_14195b880_0 *a1, uint64_t a2, void *a3);
void sub_14195bac0(struct s_14195bac0_0 *a1, struct s_14195bac0_1 *a2);
int32_t sub_14195bd70(struct s_14195bd70_0 *a1, struct s_14195bd70_1 *a2);

#ifdef __cplusplus
}
#endif
