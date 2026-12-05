#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f18280_0 s_14002ca80_1
#define s_144f18280_33 s_14002eb40_35
#define s_144f18280_34 s_14005d3e0_39

struct s_144f18350_0 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[12];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f18350_0) == 48, "");
#define s_144f18280_32 class_146622850

struct s_14002ca80_1;
struct s_144f18350_0;

void sub_144f18280(struct s_144f18280_0 *a1, void *a2, void *a3);
uint128_t sub_144f18330(void *a1, void *a2);
void sub_144f18350(struct s_144f18350_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
