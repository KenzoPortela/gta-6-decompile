#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145203d50_32 s_1403c99a0_0
#define s_145204100_1 s_1403c99a0_0
#define s_1452041e0_2 s_1403c99a0_0
#define s_145204780_2 s_1403c99a0_0
#define s_1452047f0_1 s_1403c99a0_0
#define s_145203d50_35 s_1403c99a0_1
#define s_1452041e0_1 s_1403c99a0_1
#define s_1452047f0_35 s_1403c99a0_1
#define s_145203d50_33 s_1403c99a0_32
#define s_145204100_0 s_145203d50_0
#define s_1452047f0_0 s_145203d50_0
#define s_1452047f0_34 s_145203d50_34
#define s_145204780_1 s_1452041e0_32
#define s_145204700_32 s_140066da0_32
#define s_1452047f0_2 s_14006d100_32
#define s_1452047f0_33 s_14003d350_38
#define s_1452047f0_37 s_14003d350_38
#define s_1452047f0_39 s_14003d350_38
#define s_1452422a0_0 s_145203d50_0

struct s_145203d50_0 {
    uint8_t _pad_0x0[8192];
    uint32_t f0x2000_32;
    uint8_t _pad_0x2004[102829];
    uint8_t f0x1b1b1_8;
    uint8_t _pad_0x1b1b2[6];
    uint64_t f0x1b1b8_64;
    uint64_t f0x1b1c0_64;
    uint8_t _pad_0x1b1c8[49416];
    uint64_t f0x272d0_64;
    uint64_t f0x272d8_64;
    uint64_t f0x272e0_64;
    uint8_t _pad_0x272e8[104];
    uint64_t f0x27350_64;
    uint64_t f0x27358_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145203d50_0) == 160608, "");
struct s_145203d50_34 {
    uint8_t _pad_0x0[1776];
    uint64_t f0x6f0_64;
    uint8_t _pad_0x6f8[32];
    uint32_t f0x718_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145203d50_34) == 1820, "");
struct s_1452041e0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[15];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[148];
    uint16_t f0xf0_16;
    uint8_t _pad_0xf2[2];
    uint8_t f0xf4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452041e0_32) == 245, "");
struct s_145204760_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[280];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145204760_0) == 297, "");
struct s_1452047f0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[76];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[20];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452047f0_32) == 125, "");
struct s_1452047f0_36 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452047f0_36) == 104, "");
struct s_1452047f0_38 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[20];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452047f0_38) == 125, "");

struct s_145203d50_0;
struct s_145203d50_0;
struct s_1403c99a0_0;
struct s_1403c99a0_1;
struct s_1403c99a0_0;
struct s_145204760_0;
struct s_1452041e0_32;
struct s_1403c99a0_0;
struct s_145203d50_0;
struct s_1403c99a0_0;
struct s_14006d100_32;
struct s_145203d50_0;

extern v128_t g_147531170;
extern uint8_t g_1475311e8[];

void sub_145203d50(struct s_145203d50_0 *a1);
void sub_1452040e0(uint32_t a1);
uint64_t sub_145204100(struct s_145204100_0 *a1, struct s_145204100_1 *a2);
void sub_1452041e0(struct s_1452047f0_0 *a1, struct s_1452041e0_1 *a2, struct s_1452041e0_2 *a3, void *a4, uint32_t a5);
void sub_145204700(void *a1);
struct s_145204760_0 *sub_145204760(struct s_145204760_0 *a1, void *a2);
void sub_145204780(struct s_1452422a0_0 *a1, struct s_145204780_1 *a2, struct s_145204780_2 *a3);
int32_t sub_1452047f0(struct s_1452047f0_0 *a1, struct s_1452047f0_1 *a2, struct s_1452047f0_2 *a3);

#ifdef __cplusplus
}
#endif
