#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ad21c0_2 s_140e9d660_2
#define s_144ad2330_0 s_140253370_40
#define s_144ad24e0_33 s_140082520_32
#define s_144eb9160_0 s_14013e810_0

struct s_144ad21c0_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[1];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ad21c0_32) == 16, "");
struct s_144ad2460_0 {
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t f0x38_8;
    uint8_t _pad_0x39[1];
    uint8_t f0x3a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ad2460_0) == 59, "");
struct s_144ad24e0_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[1];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ad24e0_32) == 16, "");
#define s_144ad24e0_0 class_1466d2110

struct class_1466d2110;
struct s_140e9d660_2;
struct s_140253370_40;
struct s_144ad2460_0;
struct s_14013e810_0;

void sub_144ad2310(uint128_t a1, void *a2, struct s_144eb9160_0 *a3, struct s_144ad2330_0 *a4);
void sub_144ad2330(struct s_144ad2330_0 *a1, void *a2, struct s_144eb9160_0 *a3, float a4);
uint128_t sub_144ad2460(struct s_144ad2460_0 *a1, void *a2, void *a3, void *a4);
void sub_144ad24e0(struct class_1466d2110 *a1, void *a2, struct s_144eb9160_0 *a3);

#ifdef __cplusplus
}
#endif
