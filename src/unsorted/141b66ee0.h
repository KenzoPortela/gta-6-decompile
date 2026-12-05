#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b66ee0_1 s_1400016d0_33
#define s_141b66ee0_0 s_141667fe0_0
#define s_144e2d5a0_0 s_140341340_1
#define s_144e2d5a0_1 s_1400016d0_33

struct s_141b66ee0_32 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b66ee0_32) == 152, "");
struct s_141b66fe0_2 {
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b66fe0_2) == 44, "");

struct class_1463c9130;
#define s_140c848e0_1 class_1462e6510
struct class_1462e6510;
struct s_1400016d0_33;
struct s_141b66fe0_2;
struct s_140341340_1;
struct s_1400016d0_33;

extern uint32_t g_149a63158;
extern uint32_t g_149a6315c;
extern uint32_t g_149a63160;
extern uint32_t g_149a63164;

int8_t sub_141b66ee0(struct class_1463c9130 *a1, struct s_141b66ee0_1 *a2, struct s_140c848e0_1 *a3);
float sub_141b66fe0(struct s_144e2d5a0_1 *a1, struct s_144e2d5a0_0 *a2, struct s_141b66fe0_2 *a3);

#ifdef __cplusplus
}
#endif
