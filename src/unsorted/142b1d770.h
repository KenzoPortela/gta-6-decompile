#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b1d7e0_1 s_1400016d0_33
#define s_142b1dc50_1 s_1400016d0_33
#define s_142b1dcc0_0 s_1400016d0_33
#define s_142b1e6c0_0 s_1401013c0_1
#define s_142b1ea10_1 s_1401013c0_1
#define s_142b1ec60_0 s_1401013c0_1
#define s_142b1d7b0_0 s_14025cfe0_0
#define s_142b1d7e0_0 s_14025cfe0_0
#define s_142b1d850_0 s_14025cfe0_0
#define s_142b1e080_2 s_14295e0c0_1
#define s_142b1d7e0_32 s_1400019e0_34
#define s_142b1d870_32 s_140001440_34
#define s_142b1dfb0_32 s_140231120_60
#define s_142b1e6c0_32 s_140001440_34
#define s_142b1e6c0_34 s_140439600_32
#define s_142b1ea10_32 s_140001440_34
#define s_142b1ec60_32 s_140001440_34
#define s_142b1d680_0 s_14025cfe0_0
#define s_14295e0c0_1 s_1400f12f0_0
#define s_144fa06b0_0 s_1401013c0_1
#define s_1450caf90_0 s_1400016d0_33

struct s_142b1d940_32 {
    uint8_t _pad_0x0[52];
    uint16_t f0x34_16;
    uint8_t _pad_0x36[1];
    uint8_t f0x37_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b1d940_32) == 56, "");
struct s_142b1dda0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b1dda0_32) == 48, "");
struct s_142b1dda0_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b1dda0_33) == 48, "");
struct s_142b1e6c0_2 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[5];
            uint8_t f0x1f_8;
            uint32_t f0x20_32;
            uint8_t f0x24_8;
            uint8_t _pad_0x25[3];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[27];
            uint32_t f0x23_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b1e6c0_2) == 64, "");
struct s_142b1e6c0_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[6];
    uint8_t f0x37_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b1e6c0_33) == 56, "");
#define s_142b1dd60_0 class_1465b2330

struct class_14632a1e0;
struct class_1465a8b10;
struct s_14025cfe0_0;
struct s_14025cfe0_0;
struct s_14025cfe0_0;
struct s_1400016d0_33;
struct s_14025cfe0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_142b1dd60_0 class_1465b2330
struct class_1465b2330;
struct s_1400f12f0_0;
struct s_1401013c0_1;
struct s_142b1e6c0_2;
struct s_1401013c0_1;
struct s_1401013c0_1;
struct s_1401013c0_1;
struct s_1400016d0_33;

extern const uint8_t g_14632a1e0[];
extern const uint8_t g_14632a2f0[];
extern const uint8_t g_1466247c0[];
extern const uint8_t g_1466248d0[];
extern const uint8_t g_1466249e0[];
extern const uint8_t g_146624af0[];
extern const uint8_t g_146624c00[];
extern const uint8_t g_146624d10[];
extern const uint8_t g_146624e20[];

void sub_142b1d770(uint32_t a1, uint32_t a2);
void sub_142b1d780(uint32_t a1, uint32_t a2);
void sub_142b1d7b0(struct s_142b1d7b0_0 *a1, uint32_t a2);
void sub_142b1d7e0(struct s_142b1d7e0_0 *a1, struct s_142b1d7e0_1 *a2, uint32_t a3);
void sub_142b1d850(struct s_142b1d850_0 *a1, struct s_142b1d7e0_1 *a2, uint32_t a3);
uint64_t sub_142b1d870(uint32_t a1);
void sub_142b1d8e0(uint32_t a1, uint8_t a2, uint32_t a3);
void sub_142b1d940(uint32_t a1, uint8_t a2, uint32_t a3);
void sub_142b1d9a0(uint32_t a1, uint8_t a2);
void sub_142b1d9f0(struct s_142b1d680_0 *a1, uint32_t a2);
void sub_142b1da50(struct s_142b1d680_0 *a1, uint32_t a2);
void sub_142b1daa0(struct s_142b1d680_0 *a1, uint32_t a2);
uint128_t sub_142b1daf0(void *a1, float a2);
uint64_t sub_142b1dc50(struct class_1465a8b10 *a1, struct s_142b1dc50_1 *a2);
uint64_t sub_142b1dcc0(struct s_142b1dcc0_0 *a1);
void sub_142b1dd60(struct s_142b1dd60_0 *a1);
void sub_142b1dda0(uint32_t a1);
int32_t sub_142b1df80(struct s_144fa06b0_0 *a1, uint32_t a2, uint8_t a3);
int32_t sub_142b1dfb0(struct s_144fa06b0_0 *a1, uint32_t a2, struct s_142b1e080_2 *a3, struct s_1450caf90_0 *a4, uint8_t a5, uint8_t a6, uint8_t a7);
uint64_t sub_142b1e080(void *a1, struct s_144fa06b0_0 *a2, struct s_142b1e080_2 *a3, struct s_1450caf90_0 *a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9);
int32_t sub_142b1e590(struct s_144fa06b0_0 *a1, uint32_t a2, struct s_142b1e080_2 *a3, uint8_t a4, uint8_t a5);
int32_t sub_142b1e5c0(struct s_144fa06b0_0 *a1, uint32_t a2, struct s_1450caf90_0 *a3, uint8_t a4, uint8_t a5);
int32_t sub_142b1e5f0(struct s_142b1e6c0_0 *a1, uint32_t a2);
int32_t sub_142b1e6c0(struct s_142b1e6c0_0 *a1, uint32_t a2, struct s_142b1e6c0_2 *a3);
uint64_t sub_142b1ea00(void *a1, struct s_142b1ea10_1 *a2, uint64_t a3, uint8_t a4);
uint64_t sub_142b1ea10(void *a1, struct s_142b1ea10_1 *a2, uint32_t a3, uint8_t a4);
void sub_142b1ec00(void *a1, struct s_144fa06b0_0 *a2, struct s_142b1e080_2 *a3, uint8_t a4);
void sub_142b1ec30(void *a1, struct s_144fa06b0_0 *a2, float a3, uint8_t a4);
void sub_142b1ec60(struct s_142b1ec60_0 *a1);

#ifdef __cplusplus
}
#endif
