#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141667300_0 s_1403b7d80_0
#define s_1416670a0_33 s_14001b020_1
#define s_1416670a0_34 s_140430820_32
#define s_1416671d0_0 s_14004cb50_0
#define s_141667220_33 s_14004cba0_33
#define s_141667220_34 s_14001b020_1
#define s_141667430_0 s_1400095e0_35
#define s_141667450_0 s_140308c10_34
#define s_141667480_0 s_14007d080_36
#define s_141667570_32 s_140049ac0_32
#define s_141667570_33 s_14004a9e0_33

struct s_141667220_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141667220_0) == 16, "");
struct s_141667220_32 {
    uint8_t _pad_0x0[1568];
    uint64_t f0x620_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141667220_32) == 1576, "");
struct s_1416674b0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416674b0_0) == 61, "");
struct s_1416674f0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[80];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[176];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[376];
    uint64_t f0x28c_64;
    uint32_t f0x294_32;
    uint64_t f0x298_64;
    uint32_t f0x2a0_32;
    uint8_t f0x2a4_8;
    uint8_t f0x2a5_8;
    uint8_t _pad_0x2a6[2];
    uint32_t f0x2a8_32;
    uint8_t _pad_0x2ac[20];
    uint32_t f0x2c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416674f0_0) == 708, "");
struct s_141667570_34 {
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint16_t f0xb0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141667570_34) == 178, "");
#define s_1416671d0_2 class_146544790
#define s_1416670a0_32 class_146628a10

struct class_146544790;
struct s_14004cb50_0;
#define s_1416671d0_2 class_146544790
struct class_146544790;
struct s_141667220_0;
struct s_1403b7d80_0;
struct s_1400095e0_35;
struct s_140308c10_34;
struct s_14007d080_36;
struct s_1416674b0_0;
struct s_1416674f0_0;

extern const v256_t g_1461747a0;
extern const v256_t g_146179000;
extern const v256_t g_146179040;
extern const v256_t g_146179120;
extern const uint8_t g_146544790[];

uint64_t sub_1416670a0(void *a1, uint64_t a2, uint32_t a3, struct class_146544790 *a4);
uint64_t sub_1416671d0(struct s_1416671d0_0 *a1, uint64_t a2, struct s_1416671d0_2 *a3);
void sub_141667220(struct s_141667220_0 *a1, uint64_t a2);
struct s_141667300_0 *sub_141667300(struct s_141667300_0 *a1);
void *sub_141667420(void *a1);
struct s_141667430_0 *sub_141667430(struct s_141667430_0 *a1);
struct s_141667450_0 *sub_141667450(struct s_141667450_0 *a1);
struct s_141667480_0 *sub_141667480(struct s_141667480_0 *a1);
struct s_1416674b0_0 *sub_1416674b0(struct s_1416674b0_0 *a1);
void sub_1416674f0(struct s_1416674f0_0 *a1);

#ifdef __cplusplus
}
#endif
