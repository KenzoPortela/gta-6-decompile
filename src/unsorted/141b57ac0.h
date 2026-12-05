#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b57ac0_32 s_1400016d0_33
#define s_141b57b80_1 s_1400016d0_33
#define s_141b57b80_0 s_140acb0b0_0
#define s_141b57b80_34 s_140acb0b0_33
#define s_141b57b80_32 s_1402c1e80_39

struct s_141b57b80_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[60];
    union { uint32_t f0x68_32; float f0x68_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b57b80_33) == 108, "");

struct class_1466c2770;
struct s_1400016d0_33;

int32_t sub_141b57b80(struct class_1466c2770 *a1, struct s_141b57b80_1 *a2);

#ifdef __cplusplus
}
#endif
