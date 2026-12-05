#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e7daf0_32 s_140003730_35
#define s_144e7daf0_35 s_142c22ac0_1
#define s_14502bb20_0 s_1400485b0_0

struct s_144e7daf0_33 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e7daf0_33) == 40, "");
struct s_144e7daf0_34 {
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[460];
    union { uint32_t f0x39c_32; float f0x39c_f32; };
    uint8_t _pad_0x3a0[4];
    uint32_t f0x3a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e7daf0_34) == 936, "");

struct class_1462e68f0;
struct s_1400485b0_0;

uint128_t sub_144e7daf0(struct class_1462e68f0 *a1, uint32_t a2, struct s_14502bb20_0 *a3);

#ifdef __cplusplus
}
#endif
