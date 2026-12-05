#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144938810_0 s_14036ec40_0
#define s_144938810_34 s_14039dc10_41
#define s_144938810_37 s_14039dc10_41
#define s_144938810_32 s_140001550_32
#define s_144938810_35 s_140003a10_33
#define s_144938810_36 s_140003a10_33

struct s_144938810_2 {
    uint8_t _pad_0x0[164];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[8];
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint8_t _pad_0xb8[4];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144938810_2) == 192, "");
struct s_144938cc0_0 {
    uint8_t _pad_0x0[156];
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144938cc0_0) == 164, "");
#define s_144938810_33 class_146696f80
#define s_144938810_1 class_146699020

struct class_1466998a0;
struct s_14036ec40_0;
struct s_144938810_2;
struct s_144938cc0_0;

void sub_144938810(struct s_144938810_0 *a1, struct class_1466998a0 *a2, struct s_144938810_2 *a3);
float sub_144938cc0(struct s_144938cc0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
