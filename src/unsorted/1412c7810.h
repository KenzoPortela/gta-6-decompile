#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412c7810_32 s_1400016d0_33
#define s_1412c78d0_1 s_1400016d0_33
#define s_1412c7e20_1 s_1400016d0_33
#define s_1412c81e0_32 s_1400016d0_33
#define s_1412c8020_0 s_141006ba0_0
#define s_1412c84c0_0 s_141006ba0_0
#define s_1412c8620_0 s_141006ba0_0
#define s_1412c87c0_32 s_1412c78d0_32
#define s_1412c78d0_33 s_140050480_35
#define s_1412c7e20_32 s_140d6fab0_16
#define s_1412c7fb0_0 s_1407f8fb0_32
#define s_1412c93d0_0 s_1412c7fb0_0
#define s_1412c9580_0 s_1412c7fb0_0
#define s_1412c8090_0 s_1405e1200_37
#define s_1412c87c0_1 s_140080cb0_32
#define s_1412c8b40_32 s_14000a5e0_32
#define s_1412c8b40_33 s_14000e2a0_37
#define s_141006ba0_0 s_140054850_0

struct s_1412c78d0_32 {
    uint8_t _pad_0x0[416];
    uint8_t f0x1a0_8;
    uint8_t _pad_0x1a1[245];
    uint8_t f0x296_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c78d0_32) == 663, "");
struct s_1412c8750_32 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c8750_32) == 1800, "");
struct s_1412c8b40_34 {
    uint8_t _pad_0x0[3352];
    union { uint32_t f0xd18_32; float f0xd18_f32; };
    uint8_t _pad_0xd1c[32];
    union { uint32_t f0xd3c_32; float f0xd3c_f32; };
    union { uint32_t f0xd40_32; float f0xd40_f32; };
    union { uint32_t f0xd44_32; float f0xd44_f32; };
    union { uint32_t f0xd48_32; float f0xd48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c8b40_34) == 3404, "");
#define s_1412c8a30_32 class_14632f570
#define s_1412c8750_0 class_1463ca1c0
#define s_1412c8a30_0 class_1463ca1c0
#define s_1412c78d0_0 class_1466b6db0
#define s_1412c7e20_0 class_1466b6db0
#define s_1412c81e0_0 class_1466b6db0
#define s_1412c87c0_0 class_1466b6db0
#define s_1412c8b40_0 class_1466b6db0

struct class_1466b6db0;
struct class_1466c1590;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1407f8fb0_32;
struct s_140054850_0;
struct s_1405e1200_37;
struct s_140054850_0;
struct s_140054850_0;
struct s_140080cb0_32;
struct s_1407f8fb0_32;
struct s_1407f8fb0_32;

extern const uint8_t g_1466c1590[];

int32_t sub_1412c78d0(struct class_1466b6db0 *a1, struct s_1412c78d0_1 *a2);
void sub_1412c7e20(struct class_1466b6db0 *a1, struct s_1412c7e20_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_1412c7fb0(struct s_1412c7fb0_0 *a1, void *a2, void *a3, void *a4);
void sub_1412c8020(struct s_1412c8020_0 *a1, void *a2, void *a3, void *a4);
int32_t sub_1412c8090(struct s_1412c8090_0 *a1, void *a2);
void sub_1412c81e0(struct class_1466b6db0 *a1, void *a2);
int32_t sub_1412c84c0(struct s_1412c84c0_0 *a1, void *a2);
void sub_1412c8620(struct s_1412c8620_0 *a1, void *a2, void *a3);
int32_t sub_1412c8750(struct class_1466b6db0 *a1, uint32_t a2);
void sub_1412c87c0(struct class_1466b6db0 *a1, struct s_1412c87c0_1 *a2);
int32_t sub_1412c8a30(struct class_1466b6db0 *a1);
void sub_1412c8b40(struct class_1466b6db0 *a1, void *a2);
void sub_1412c93d0(struct s_1412c93d0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5);
void sub_1412c9580(struct s_1412c9580_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
