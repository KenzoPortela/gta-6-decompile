#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425d3990_35 s_140004430_0
#define s_1425d3990_37 s_140006660_38
#define s_1425d3990_39 s_140032520_39
#define s_1425d3e90_0 s_1400c7780_0
#define s_1425d33f0_0 s_142132af0_32
#define s_1425d3440_32 s_1416aa870_32
#define s_1425d3990_2 s_14005a470_37
#define s_1425d3990_32 s_140001550_32
#define s_1425d3990_33 s_140003a10_33
#define s_1425d3990_34 s_1400313f0_36
#define s_1425d3990_36 s_140003a10_33
#define s_1425d3990_38 s_140003a10_33
#define s_1425d3fd0_0 s_1400682f0_33
#define s_1425d3fd0_32 s_14020b720_32

struct s_1425d34a0_0 {
    uint8_t _pad_0x0[38792];
    uint64_t f0x9788_64;
    uint64_t f0x9790_64;
    uint64_t f0x9798_64;
    uint64_t f0x97a0_64;
    uint64_t f0x97a8_64;
    uint64_t f0x97b0_64;
    uint64_t f0x97b8_64;
    uint64_t f0x97c0_64;
    uint64_t f0x97c8_64;
    uint64_t f0x97d0_64;
    uint64_t f0x97d8_64;
    uint64_t f0x97e0_64;
    uint64_t f0x97e8_64;
    uint64_t f0x97f0_64;
    uint64_t f0x97f8_64;
    uint64_t f0x9800_64;
    uint64_t f0x9808_64;
    uint64_t f0x9810_64;
    uint64_t f0x9818_64;
    uint64_t f0x9820_64;
    uint64_t f0x9828_64;
    uint64_t f0x9830_64;
    uint64_t f0x9838_64;
    uint64_t f0x9840_64;
    uint64_t f0x9848_64;
    uint64_t f0x9850_64;
    uint8_t _pad_0x9858[66];
    uint16_t f0x989a_16;
    uint16_t f0x989c_16;
    uint16_t f0x989e_16;
    uint16_t f0x98a0_16;
    uint8_t _pad_0x98a2[4];
    uint16_t f0x98a6_16;
    uint16_t f0x98a8_16;
    uint16_t f0x98aa_16;
    uint16_t f0x98ac_16;
    uint8_t _pad_0x98ae[2];
    uint64_t f0x98b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425d34a0_0) == 39096, "");
struct s_1425d3840_0 {
    uint8_t _pad_0x0[39000];
    uint64_t f0x9858_64;
    uint64_t f0x9860_64;
    uint64_t f0x9868_64;
    uint64_t f0x9870_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425d3840_0) == 39032, "");
struct s_1425d38c0_0 {
    uint8_t _pad_0x0[39392];
    uint16_t f0x99e0_16;
    uint8_t f0x99e2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425d38c0_0) == 39395, "");
struct s_1425d3910_0 {
    uint8_t _pad_0x0[39208];
    uint32_t f0x9928_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425d3910_0) == 39212, "");
struct s_1425d3990_0 {
    uint8_t _pad_0x0[39088];
    uint64_t f0x98b0_64;
    uint8_t _pad_0x98b8[9];
    uint8_t f0x98c1_8;
    uint8_t _pad_0x98c2[86];
    uint16_t f0x9918_16;
    uint16_t f0x991a_16;
    uint8_t _pad_0x991c[10];
    uint16_t f0x9926_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425d3990_0) == 39208, "");

struct s_141f8dce0_0;
struct s_142132af0_32;
struct s_1425d34a0_0;
struct s_1425d3840_0;
struct s_1425d38c0_0;
struct s_1425d3910_0;
struct s_1425d3990_0;
struct s_14005a470_37;
struct s_1400c7780_0;
struct s_1400682f0_33;

int8_t sub_1425d33f0(struct s_1425d33f0_0 *a1);
void sub_1425d3440(void);
int32_t sub_1425d34a0(struct s_1425d34a0_0 *a1);
void sub_1425d3840(struct s_1425d3840_0 *a1);
uint64_t sub_1425d38c0(struct s_1425d38c0_0 *a1);
int32_t sub_1425d3910(struct s_1425d3910_0 *a1);
void sub_1425d3940(struct s_141f8dce0_0 *a1);
void sub_1425d3990(struct s_1425d3990_0 *a1, uint32_t a2, struct s_1425d3990_2 *a3, uint64_t a4, uint64_t a5);
uint64_t sub_1425d3e90(struct s_1425d3e90_0 *a1);
int32_t sub_1425d3ec0(struct s_1425d3fd0_0 *a1, uint32_t a2, uint32_t a3, float a4, uint32_t a5);
int8_t sub_1425d3f90(struct s_1425d3fd0_0 *a1, void *a2, uint32_t a3);
void sub_1425d3fd0(struct s_1425d3fd0_0 *a1, void *a2, void *a3);
void sub_1425d4070(struct s_1425d3fd0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
void sub_1425d40e0(struct s_1425d3fd0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5);
uint128_t sub_1425d40f0(void *a1, uint32_t a2, void *a3, float a4, uint32_t a5);
uint128_t sub_1425d4180(void *a1, uint32_t a2, struct s_1425d33f0_0 *a3, float a4);

#ifdef __cplusplus
}
#endif
