#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450b1e80_32 s_1400016d0_33
#define s_1450b12c0_33 s_140092db0_0
#define s_1450b1e00_32 s_140092db0_0
#define s_1450b0d70_32 s_1400f2970_0
#define s_1450b0fe0_0 s_1400f2970_0
#define s_1450b12c0_32 s_1401b9610_1
#define s_1450b1e00_0 s_1401b9610_1
#define s_1450b12c0_35 s_142ba1040_32
#define s_1450b1cd0_0 s_142ba1040_32
#define s_1450b1080_0 s_144393e90_0
#define s_1450b1080_2 s_144fd17e0_32
#define s_1450b0fe0_2 s_1401a0620_0
#define s_1450b12c0_0 s_1450b0fe0_32
#define s_1450b1260_2 s_140007b80_0
#define s_1450b12c0_36 s_14012e780_1
#define s_1450b12c0_37 s_14019cdd0_32
#define s_1450b12c0_39 s_1400095e0_32
#define s_1450b12c0_40 s_1400095e0_32
#define s_1450b1c70_33 s_1401b77c0_33
#define s_1450b1d30_34 s_14000b810_32
#define s_1450b1da0_32 s_140001830_35
#define s_1450b1ed0_32 s_140001440_32
#define s_1450b1ed0_33 s_140811a40_37
#define s_144393e90_0 s_1400056a0_0
#define s_144fd17e0_32 s_140072420_39

struct s_1450b0fe0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[44];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[52];
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[4];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[4];
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[4];
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[4];
    uint32_t f0xd4_32;
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[16];
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b0fe0_32) == 264, "");
struct s_1450b1c70_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b1c70_32) == 16, "");
struct s_1450b1d30_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b1d30_33) == 136, "");
#define s_1450b1d30_32 class_1462e6510
#define s_1450b12c0_34 class_14633c140
#define s_1450b1d10_0 class_14633c140
#define s_1450b1da0_0 class_14633c140
#define s_1450b1e00_33 class_14633c140
#define s_1450b1ed0_1 class_14633c140
#define s_1450b0fd0_0 class_1463d2470
#define s_1450b12c0_38 class_1465e71e0
#define s_1450b1cc0_0 class_1465e9810
#define s_1450b1c60_0 class_146699e40

struct class_14633c140;
struct class_1463d2470;
struct class_1465e71e0;
struct s_1400f2970_0;
struct s_1401a0620_0;
struct s_1400056a0_0;
struct s_140072420_39;
struct s_140007b80_0;
struct s_1450b0fe0_32;
#define s_1450b1c60_0 class_146699e40
struct class_146699e40;
#define s_1450b1cc0_0 class_1465e9810
struct class_1465e9810;
struct s_142ba1040_32;
#define s_1450b1d10_0 class_14633c140
struct class_14633c140;
#define s_1450b1da0_0 class_14633c140
struct class_14633c140;
struct s_1401b9610_1;
#define s_1450b1ed0_1 class_14633c140
struct class_14633c140;

void sub_1450b0d70(struct class_1463d2470 *a1);
uint64_t sub_1450b0fd0(struct class_1463d2470 *a1);
void sub_1450b0fe0(struct s_1450b0fe0_0 *a1, void *a2, struct s_1450b0fe0_2 *a3);
void sub_1450b1080(struct s_1450b1080_0 *a1, uint64_t a2, struct s_1450b1080_2 *a3);
void sub_1450b1260(uint32_t a1, uint64_t a2, struct s_1450b1260_2 *a3);
void sub_1450b12c0(struct s_1450b12c0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5);
uint64_t sub_1450b1c60(struct s_1450b1c60_0 *a1);
int8_t class_1465e71e0__vf3(struct class_1465e71e0 *self, void *a2);
int8_t sub_1450b1cc0(struct s_1450b1cc0_0 *a1, void *a2);
void *sub_1450b1cd0(struct s_1450b1cd0_0 *a1);
uint64_t sub_1450b1d10(struct s_1450b1d10_0 *a1, struct s_1450b1ed0_1 *a2);
void *class_14633c140__vf8(struct class_14633c140 *self);
uint64_t sub_1450b1da0(struct s_1450b1da0_0 *a1);
int32_t sub_1450b1e00(struct s_1450b1e00_0 *a1);
uint64_t class_14633c140__vf11(struct class_14633c140 *self);
int8_t class_14633c140__vf25(struct class_14633c140 *self, struct s_1450b1ed0_1 *a2);

#ifdef __cplusplus
}
#endif
