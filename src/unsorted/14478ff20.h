#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14478ff20_0 s_140005a50_0
#define s_14478ffc0_0 s_1403f92e0_32
#define s_14478ffc0_1 s_1403f92e0_32
#define s_144790450_3 s_1447900a0_0
#define s_144790450_2 s_140003340_34

struct s_1447900a0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447900a0_0) == 52, "");

struct s_140005a50_0;
struct s_1403f92e0_32;
struct s_1403f92e0_32;
struct s_1447900a0_0;
struct s_140003340_34;
struct s_1447900a0_0;
#define s_144f64640_0 class_146696f80
struct class_146696f80;

uint128_t sub_14478ff20(struct s_14478ff20_0 *a1, void *a2);
float sub_14478ffc0(struct s_14478ffc0_0 *a1, struct s_14478ffc0_1 *a2);
float sub_1447900a0(struct s_1447900a0_0 *a1, void *a2, void *a3, void *a4);
float sub_144790450(struct s_144f64640_0 *a1, uint32_t a2, struct s_144790450_2 *a3, struct s_144790450_3 *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
