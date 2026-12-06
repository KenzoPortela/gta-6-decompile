#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144625c90_1 s_1400016d0_33
#define s_144625c90_2 s_1401936f0_32
#define s_144625c90_32 s_1401936f0_33
#define s_144625c90_33 s_140003340_34
#define s_144625c90_34 s_140007210_32

struct s_144625c90_3 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[8];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144625c90_3) == 56, "");
#define s_144625c90_0 class_1462e6510

#define s_144625c90_0 class_1462e6510
struct class_1462e6510;
struct s_1400016d0_33;
struct s_1401936f0_32;
struct s_144625c90_3;

int8_t sub_144625c90(struct s_144625c90_0 *a1, struct s_144625c90_1 *a2, struct s_144625c90_2 *a3, struct s_144625c90_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
