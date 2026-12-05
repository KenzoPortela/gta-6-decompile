#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b55620_32 s_14042aa20_32
#define s_141b55370_32 s_141b12fb0_32
#define s_141b554b0_0 s_140385840_0
#define s_141b554b0_32 s_140385840_32
#define s_141b55620_33 s_1402471c0_33
#define s_141b55620_34 s_14023f840_35
#define s_141b55620_35 s_140001440_32
#define s_141b55620_36 s_14023f840_35
#define s_141b55620_37 s_140001440_32

struct s_141b55370_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b55370_33) == 40, "");
#define s_141b55370_34 class_1463cd830
#define s_141b55370_0 class_146688110
#define s_141b55620_0 class_146688110

struct class_146688110;
#define s_140240750_0 class_1463cd830
struct class_1463cd830;
#define s_141b55370_0 class_146688110
struct class_146688110;
struct s_140385840_0;

void sub_141b55370(struct s_141b55370_0 *a1, uint128_t a2, uint8_t a3, uint8_t a4);
void sub_141b554b0(struct s_141b554b0_0 *a1, float a2);
int32_t sub_141b55620(struct class_146688110 *a1, void *a2, struct s_140240750_0 *a3);

#ifdef __cplusplus
}
#endif
