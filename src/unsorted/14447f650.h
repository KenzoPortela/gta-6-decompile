#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14447f8f0_33 s_1400aff80_0
#define s_144480c70_1 s_1400aff80_0
#define s_14447f8f0_32 s_1402b2330_0
#define s_14447fa00_32 s_1402b2330_0
#define s_14447fa80_33 s_1402b2330_0
#define s_144480f40_32 s_1402b2330_0
#define s_144480080_32 s_141c150d0_0
#define s_14447f6b0_32 s_140001440_32
#define s_14447f6b0_33 s_140014c60_34
#define s_14447f870_0 s_140007b80_0
#define s_14447f870_32 s_14053e820_0
#define s_14447fa00_1 s_140007b80_0
#define s_14447fa80_32 s_1400095e0_32
#define s_14447fb00_1 s_1412cc170_34
#define s_14447fb70_32 s_140c18f30_37
#define s_14447fba0_1 s_140007b80_0
#define s_14447fba0_32 s_140d14e30_33
#define s_14447fc70_32 s_1400262f0_0
#define s_14447fc70_33 s_1400262f0_0
#define s_14447fc70_34 s_1400262f0_0
#define s_14447fc70_35 s_14136d2e0_45
#define s_14447fc70_36 s_1401a3360_32
#define s_14447fc70_37 s_1400262f0_0
#define s_14447fc70_38 s_1400262f0_0
#define s_14447fc70_39 s_1400262f0_0
#define s_14447fc70_42 s_1408d0a40_32
#define s_14447ffe0_34 s_1408d0a40_32
#define s_144480080_0 s_140007b80_0
#define s_1444801f0_32 s_140001550_32
#define s_1444801f0_33 s_14020a340_34
#define s_1444801f0_34 s_140003a10_33
#define s_1444801f0_35 s_140003fc0_33
#define s_1444801f0_36 s_140001440_34
#define s_1444801f0_38 s_14041ead0_0
#define s_144480af0_32 s_140001550_32
#define s_144480af0_33 s_140003a10_33
#define s_144480e10_33 s_1408d0a40_32
#define s_144480f40_2 s_140536990_0
#define s_1402a6520_1 s_14007c4d0_32
#define s_1414c0ba0_0 s_14015fef0_0
#define s_142e7cd60_0 s_1400262f0_0

struct s_14447f6f0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
            uint16_t f0x14_16;
            uint8_t _pad_0x16[2];
            uint64_t f0x18_64;
            uint8_t f0x20_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14447f6f0_0) == 33, "");
struct s_14447f6f0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint16_t f0x4_16;
            uint8_t f0x6_8;
            uint8_t f0x7_8;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[1];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint16_t f0x10_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14447f6f0_1) == 18, "");
struct s_14447fc70_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14447fc70_40) == 44, "");
struct s_14447fc70_41 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14447fc70_41) == 184, "");
struct s_14447ffe0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14447ffe0_32) == 44, "");
struct s_14447ffe0_33 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14447ffe0_33) == 184, "");
struct s_1444801f0_1 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[31];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[3];
    uint32_t f0x54_32;
    uint8_t f0x58_8;
    uint8_t _pad_0x59[3];
    uint32_t f0x5c_32;
    uint8_t f0x60_8;
    uint8_t _pad_0x61[3];
    uint32_t f0x64_32;
    uint8_t f0x68_8;
    uint8_t _pad_0x69[3];
    uint32_t f0x6c_32;
    uint8_t f0x70_8;
    uint8_t _pad_0x71[3];
    uint32_t f0x74_32;
    uint8_t f0x78_8;
    uint8_t _pad_0x79[3];
    uint32_t f0x7c_32;
    uint8_t f0x80_8;
    uint8_t _pad_0x81[3];
    uint32_t f0x84_32;
    uint8_t f0x88_8;
    uint8_t _pad_0x89[3];
    uint32_t f0x8c_32;
    uint8_t f0x90_8;
    uint8_t _pad_0x91[3];
    uint32_t f0x94_32;
    uint8_t f0x98_8;
    uint8_t _pad_0x99[3];
    uint32_t f0x9c_32;
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[3];
    uint32_t f0xa4_32;
    uint8_t f0xa8_8;
    uint8_t _pad_0xa9[3];
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
    uint8_t f0xb8_8;
    uint8_t f0xb9_8;
    uint8_t f0xba_8;
    uint8_t f0xbb_8;
    uint8_t f0xbc_8;
    uint8_t _pad_0xbd[3];
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[3];
    uint8_t f0xc4_8;
    uint8_t _pad_0xc5[3];
    uint32_t f0xc8_32;
    uint8_t f0xcc_8;
    uint8_t _pad_0xcd[3];
    uint32_t f0xd0_32;
    uint8_t f0xd4_8;
    uint8_t f0xd5_8;
    uint8_t f0xd6_8;
    uint8_t f0xd7_8;
    uint8_t f0xd8_8;
    uint8_t f0xd9_8;
    uint8_t f0xda_8;
    uint8_t f0xdb_8;
    uint8_t _pad_0xdc[2];
    uint8_t f0xde_8;
    uint8_t f0xdf_8;
    uint8_t f0xe0_8;
    uint8_t f0xe1_8;
    uint8_t f0xe2_8;
    uint8_t f0xe3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444801f0_1) == 228, "");
struct s_1444801f0_37 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444801f0_37) == 32, "");
struct s_144480af0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t f0x28_8;
    uint8_t f0x29_8;
    uint8_t f0x2a_8;
    uint8_t f0x2b_8;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144480af0_0) == 49, "");
struct s_144480af0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64;
            uint8_t f0xc_8;
            uint8_t f0xd_8;
            uint8_t f0xe_8;
            uint8_t f0xf_8;
            uint8_t _pad_0x10[26];
            uint64_t f0x2a_64;
            uint8_t _pad_0x32[6];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[32];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[3];
            uint64_t f0x64_64;
            uint8_t _pad_0x6c[4];
            uint64_t f0x70_64;
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144480af0_1) == 128, "");
struct s_144480c70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[47];
    uint8_t f0x50_8;
    uint8_t f0x51_8;
    uint8_t f0x52_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144480c70_0) == 83, "");
struct s_144480e10_2 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144480e10_2) == 22, "");
struct s_144480e10_32 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144480e10_32) == 184, "");
struct s_144480f40_1 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144480f40_1) == 34, "");

struct s_14007c4d0_32;
struct s_14015fef0_0;
struct s_1400262f0_0;
struct s_14447f6f0_0;
struct s_14447f6f0_1;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_1412cc170_34;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_1444801f0_1;
struct s_144480af0_0;
struct s_144480af0_1;
struct s_144480c70_0;
struct s_1400aff80_0;
struct s_144480e10_2;
struct s_144480f40_1;
struct s_140536990_0;

void sub_14447f650(void *a1, struct s_14447f6f0_0 *a2, uint32_t a3);
void *sub_14447f6b0(void *a1);
void sub_14447f6f0(struct s_14447f6f0_0 *a1, struct s_14447f6f0_1 *a2);
void *sub_14447f870(struct s_14447f870_0 *a1);
void sub_14447f8b0(void *a1, uint8_t a2);
void sub_14447f8f0(void *a1, uint16_t a2);
void sub_14447fa00(void *a1, struct s_14447fa00_1 *a2);
void sub_14447fa80(void);
void sub_14447fb00(void *a1, struct s_14447fb00_1 *a2);
int8_t sub_14447fb70(void *a1);
int8_t sub_14447fba0(void *a1, struct s_14447fba0_1 *a2);
int32_t sub_14447fc10(uint32_t a1, uint64_t a2);
int32_t sub_14447fc70(struct s_1414c0ba0_0 *a1, uint32_t a2, uint64_t a3);
void sub_14447ffc0(struct s_1402a6520_1 *a1, uint32_t a2, uint32_t a3);
void sub_14447ffe0(struct s_1402a6520_1 *a1, struct s_142e7cd60_0 *a2, uint32_t a3, uint32_t a4);
int32_t sub_144480040(void *a1, uint32_t a2, uint64_t a3);
void *sub_144480080(struct s_144480080_0 *a1, uint8_t a2);
void sub_1444800e0(struct s_1402a6520_1 *a1, void *a2, uint32_t a3, uint32_t a4);
void sub_144480120(uint32_t a1, uint8_t a2);
void sub_144480140(struct s_1414c0ba0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4);
void sub_144480150(void *a1, uint32_t a2, uint8_t a3);
void sub_144480190(uint32_t a1);
void sub_1444801b0(void *a1);
void sub_1444801f0(void *a1, struct s_1444801f0_1 *a2);
void sub_144480af0(struct s_144480af0_0 *a1, struct s_144480af0_1 *a2);
void sub_144480c70(struct s_144480c70_0 *a1, struct s_144480c70_1 *a2);
void sub_144480e10(struct s_1402a6520_1 *a1, void *a2, struct s_144480e10_2 *a3);
int8_t sub_144480f40(void *a1, struct s_144480f40_1 *a2, struct s_144480f40_2 *a3);

#ifdef __cplusplus
}
#endif
