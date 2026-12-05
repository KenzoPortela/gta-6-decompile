#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145148930_33 s_140253370_40
#define s_145148930_34 s_1401184e0_32
#define s_145148930_35 s_14006a130_0

struct s_145148930_32 {
    uint8_t _pad_0x0[560];
    union { uint32_t f0x230_32; float f0x230_f32; };
    union { uint32_t f0x234_32; float f0x234_f32; };
    uint8_t _pad_0x238[112];
    uint8_t f0x2a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145148930_32) == 681, "");
#define s_145148930_0 class_146545240

struct class_146545240;

void sub_145148930(struct class_146545240 *a1);

#ifdef __cplusplus
}
#endif
