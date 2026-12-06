#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c6c0c0_34 s_1400016d0_33
#define s_143c6c4e0_32 s_1400016d0_33
#define s_143c6c050_32 s_140001440_32
#define s_143c6c0c0_33 s_143c6c050_32
#define s_143c6c090_32 s_140080cb0_32
#define s_143c6c0c0_32 s_140001440_34
#define s_143c6c0c0_36 s_14004af20_33
#define s_143c6c0c0_38 s_14003bf10_33
#define s_143c6c4e0_33 s_140001440_32

struct s_143c6c0c0_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[108];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c6c0c0_35) == 144, "");
#define s_143c6c4e0_0 class_1463ca1c0
#define s_143c6c0c0_37 class_1463e5de0
#define s_143c6c0c0_0 class_146538f40
#define s_143c6c0c0_39 class_146628a10
#define s_143c6c0c0_40 class_146628a10

struct class_146538f40;

extern uint32_t g_1492dc148;

void *sub_143c6c090(uint32_t a1);
void sub_143c6c0c0(struct class_146538f40 *a1);
void sub_143c6c4e0(struct class_146538f40 *a1, uint64_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
