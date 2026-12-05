#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144521ed0_32 {
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144521ed0_32) == 32, "");

struct class_146627820;
struct class_1466282f0;

void sub_144521fa0(struct class_146627820 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
