#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412d2090_33 s_140005030_32
#define s_1412d2090_34 s_1400525e0_33
#define s_1412d2160_32 s_1400095e0_35
#define s_1412d2210_34 s_1400ca9a0_35
#define s_1412d2210_35 s_14003d350_38
#define s_1412d2210_36 s_1400019e0_34
#define s_1412d28d0_35 s_1412d28d0_33
#define s_1401ef860_0 s_1401ea720_1
#define s_144d9e2f0_0 s_1400525e0_35

struct s_1412d2090_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d2090_1) == 20, "");
struct s_1412d2090_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[96];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d2090_32) == 140, "");
struct s_1412d2210_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d2210_32) == 16, "");
struct s_1412d2210_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d2210_33) == 72, "");
struct s_1412d28d0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d28d0_32) == 16, "");
struct s_1412d28d0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[44];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d28d0_33) == 81, "");
struct s_1412d28d0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d28d0_34) == 16, "");
#define s_1412d2090_0 class_14651e490

struct s_1401ea720_1;
#define s_140315fb0_0 class_146401200
struct class_146401200;
#define s_1412d2090_0 class_14651e490
struct class_14651e490;
struct s_1412d2090_1;
struct s_1400525e0_35;

void sub_1412d2090(struct s_1412d2090_0 *a1, struct s_1412d2090_1 *a2);
void *sub_1412d2160(uint64_t a1);
void *sub_1412d21b0(void *a1);
void sub_1412d2210(struct s_144d9e2f0_0 *a1, struct s_1401ef860_0 *a2, struct s_1401ef860_0 *a3, struct s_140315fb0_0 *a4);
uint128_t sub_1412d2560(void *a1, void *a2);
int32_t sub_1412d2570(struct s_144d9e2f0_0 *a1);
int32_t sub_1412d25a0(struct s_144d9e2f0_0 *a1);
int32_t sub_1412d25d0(struct s_144d9e2f0_0 *a1);
void sub_1412d2600(struct s_144d9e2f0_0 *a1, void *a2);
void sub_1412d2640(struct s_144d9e2f0_0 *a1, void *a2);
int8_t sub_1412d2680(struct s_144d9e2f0_0 *a1);
int8_t sub_1412d26d0(struct s_144d9e2f0_0 *a1);
int8_t sub_1412d2720(struct s_144d9e2f0_0 *a1);
int8_t sub_1412d2770(int32_t a1);
int8_t sub_1412d27d0(struct s_144d9e2f0_0 *a1);
int8_t sub_1412d2820(int32_t a1);
void sub_1412d2880(struct s_144d9e2f0_0 *a1, void *a2);
void *sub_1412d28d0(uint32_t a1, struct s_1401ef860_0 *a2, struct s_1401ef860_0 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
