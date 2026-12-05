#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425d5330_35 s_140004430_0
#define s_1425d5330_44 s_140006660_38
#define s_1425d5330_66 s_140032520_39
#define s_1425d5330_32 s_140001550_32
#define s_1425d5330_33 s_140003a10_33
#define s_1425d5330_34 s_1400313f0_36
#define s_1425d5330_36 s_140003a10_33
#define s_1425d5330_37 s_140003a10_33
#define s_1425d5330_38 s_140003a10_33
#define s_1425d5330_39 s_140003a10_33
#define s_1425d5330_40 s_140003a10_33
#define s_1425d5330_41 s_140003a10_33
#define s_1425d5330_42 s_140003a10_33
#define s_1425d5330_43 s_140003a10_33
#define s_1425d5330_45 s_140003a10_33
#define s_1425d5330_46 s_140003a10_33
#define s_1425d5330_47 s_14002eb40_36
#define s_1425d5330_48 s_140003a10_33
#define s_1425d5330_49 s_140003a10_33
#define s_1425d5330_50 s_140003a10_33
#define s_1425d5330_51 s_140003a10_33
#define s_1425d5330_52 s_140003a10_33
#define s_1425d5330_53 s_140003a10_33
#define s_1425d5330_54 s_140003a10_33
#define s_1425d5330_55 s_140003a10_33
#define s_1425d5330_56 s_140003a10_33
#define s_1425d5330_57 s_140003a10_33
#define s_1425d5330_58 s_140003a10_33
#define s_1425d5330_59 s_140003a10_33
#define s_1425d5330_60 s_140003a10_33
#define s_1425d5330_61 s_140003a10_33
#define s_1425d5330_62 s_140003a10_33
#define s_1425d5330_63 s_140003a10_33
#define s_1425d5330_64 s_14005a470_37
#define s_1425d5330_65 s_140003a10_33

struct s_1425d5330_0 {
    uint8_t _pad_0x0[39064];
    uint16_t f0x9898_16;
    uint8_t _pad_0x989a[22];
    uint64_t f0x98b0_64;
    uint8_t _pad_0x98b8[8];
    uint8_t f0x98c0_8;
    uint8_t _pad_0x98c1[85];
    uint16_t f0x9916_16;
    uint8_t _pad_0x9918[12];
    uint16_t f0x9924_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425d5330_0) == 39206, "");
struct s_1425d5330_1 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[640];
    uint32_t f0x290_32;
    uint8_t _pad_0x294[652];
    uint32_t f0x520_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425d5330_1) == 1316, "");
struct s_1425d5330_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425d5330_2) == 16, "");

struct s_1425d5330_0;
struct s_1425d5330_1;
struct s_1425d5330_2;

void sub_1425d5330(struct s_1425d5330_0 *a1, struct s_1425d5330_1 *a2, struct s_1425d5330_2 *a3);

#ifdef __cplusplus
}
#endif
