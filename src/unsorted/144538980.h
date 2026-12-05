#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144538b50_33 s_1445389f0_32
#define s_144538a20_33 s_140080cb0_32
#define s_144538a20_34 s_140001440_32
#define s_144538a20_35 s_140007210_32
#define s_144538a20_36 s_14006e6b0_32
#define s_144538a20_37 s_140001440_32
#define s_144538a20_38 s_1402652e0_34

struct s_1445389f0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445389f0_32) == 24, "");
struct s_144538b50_34 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144538b50_34) == 40, "");
#define s_144538980_32 class_1465fb480
#define s_144538a20_32 class_1465fb480
#define s_144538b50_32 class_1465fb480
#define s_144538a20_0 class_14662f1d0
#define s_144538b50_0 class_14662f1d0

struct class_14662f1d0;

void *class_14662f1d0__vf7(uint64_t a1, void *a2);
uint64_t class_14662f1d0__vf8(void);
uint128_t sub_144538a20(struct class_14662f1d0 *a1);
uint128_t sub_144538b50(struct class_14662f1d0 *a1, float a2);

#ifdef __cplusplus
}
#endif
