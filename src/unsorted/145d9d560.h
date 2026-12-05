#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d9d560_32 s_1400016d0_33
#define s_145d9d560_0 s_1401e87d0_0
#define s_145d9d560_33 s_140df3820_33
#define s_145d9d560_34 s_14001a900_33

struct s_145d9d560_2 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[12];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[28];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[4];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d9d560_2) == 81, "");
#define s_145d9d560_1 class_146657060

struct class_146523ca0;
#define s_145d9d560_1 class_146657060
struct class_146657060;
struct s_145d9d560_2;

int32_t sub_145d9d560(struct class_146523ca0 *a1, struct s_145d9d560_1 *a2, struct s_145d9d560_2 *a3);

#ifdef __cplusplus
}
#endif
