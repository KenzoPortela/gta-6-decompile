#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142074390_1 s_140007b80_0
#define s_142074390_2 s_140336270_3

struct s_142074390_0 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[68];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142074390_0) == 172, "");
struct s_142074390_32 {
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t _pad_0x84[4];
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t _pad_0x8c[12];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142074390_32) == 156, "");

struct s_142074390_0;
struct s_140007b80_0;
struct s_140336270_3;

void sub_142074390(struct s_142074390_0 *a1, struct s_142074390_1 *a2, struct s_142074390_2 *a3, float a4);

#ifdef __cplusplus
}
#endif
