#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a52be0_0 s_1407cd800_0
#define s_142a532c0_0 s_1407cd800_0
#define s_142a52d80_0 s_14014ede0_38
#define s_142a52d80_32 s_140001550_32
#define s_142a52d80_33 s_140007de0_32
#define s_142a52d80_34 s_140052c00_37
#define s_142a52d80_35 s_140003a10_33
#define s_142a52d80_36 s_140003fc0_33
#define s_142a530e0_2 s_142a52d80_37
#define s_142a530e0_0 s_14011ca30_32
#define s_142a530e0_32 s_140001550_32
#define s_142a530e0_33 s_140001440_34
#define s_142a530e0_34 s_140003a10_33
#define s_142a530e0_35 s_140003fc0_33
#define s_142a530e0_36 s_140fa1b30_33
#define s_1405949f0_0 s_14052fd40_0

struct s_142a52d80_1 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[5];
    uint8_t f0x2d_8;
    uint8_t _pad_0x2e[1];
    uint8_t f0x2f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a52d80_1) == 48, "");
struct s_142a52d80_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a52d80_37) == 30, "");
struct s_142a530e0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[1];
    uint8_t f0xd_8;
    uint8_t f0xe_8;
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a530e0_1) == 16, "");
struct s_142a530e0_37 {
    uint8_t _pad_0x0[28];
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[18];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a530e0_37) == 49, "");
struct s_142a532c0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[28];
    uint16_t f0x24_16;
    uint8_t _pad_0x26[18];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a532c0_1) == 57, "");

struct s_14052fd40_0;
struct s_1407cd800_0;
struct s_14014ede0_38;
struct s_142a52d80_1;
struct s_14011ca30_32;
struct s_142a530e0_1;
struct s_142a52d80_37;
struct s_1407cd800_0;
struct s_142a532c0_1;

void sub_142a52be0(struct s_142a52be0_0 *a1, struct s_1405949f0_0 *a2);
void sub_142a52d40(uint8_t a1, uint128_t a2, struct s_1405949f0_0 *a3);
void sub_142a52d80(struct s_142a52d80_0 *a1, struct s_142a52d80_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint64_t a10, uint64_t a11);
void sub_142a530e0(struct s_142a530e0_0 *a1, struct s_142a530e0_1 *a2, struct s_142a530e0_2 *a3);
void sub_142a532c0(struct s_142a532c0_0 *a1, struct s_142a532c0_1 *a2, struct s_1405949f0_0 *a3);

#ifdef __cplusplus
}
#endif
