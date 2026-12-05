#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418253d0_33 s_1400016d0_33
#define s_1418253d0_36 s_1400016d0_33
#define s_1418253d0_38 s_1400016d0_33
#define s_1418253d0_0 s_1401e87d0_0
#define s_1418253d0_32 s_14003aff0_32
#define s_1418253d0_34 s_14003aff0_32

struct s_1418253d0_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[112];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418253d0_35) == 164, "");
struct s_1418253d0_37 {
    uint8_t _pad_0x0[84];
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[428];
    union { uint32_t f0x204_32; float f0x204_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418253d0_37) == 520, "");
#define s_1418253d0_39 class_146657060

struct class_146523ca0;

int32_t sub_1418253d0(struct class_146523ca0 *a1, void *a2, void *a3, float a4);

#ifdef __cplusplus
}
#endif
