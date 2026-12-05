#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414d4560_32 s_1400016d0_33
#define s_1414d45a0_34 s_1400016d0_33
#define s_1414d4560_33 s_140908680_33

struct s_1414d45a0_32 {
    uint8_t _pad_0x0[220];
    union { uint32_t f0xdc_32; float f0xdc_f32; };
    uint8_t _pad_0xe0[8];
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[8];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[164];
    uint32_t f0x19c_32;
    uint8_t _pad_0x1a0[28];
    uint8_t f0x1bc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d45a0_32) == 445, "");
struct s_1414d45a0_33 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d45a0_33) == 32, "");
#define s_1414d45a0_0 class_146405970

struct class_146405970;

void sub_1414d45a0(struct class_146405970 *a1);

#ifdef __cplusplus
}
#endif
