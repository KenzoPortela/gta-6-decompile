#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145547080_32 s_140003340_34
#define s_144fb4270_0 s_1400016d0_33

struct s_145547080_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[11];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[8];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145547080_33) == 56, "");
#define s_145547080_0 class_1465fb480

struct s_1400016d0_33;
#define s_145547080_0 class_1465fb480
struct class_1465fb480;

void sub_145547080(struct s_145547080_0 *a1, void *a2);
uint128_t sub_145547440(struct s_144fb4270_0 *a1, uint32_t a2);
uint128_t sub_145547460(struct s_144fb4270_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
