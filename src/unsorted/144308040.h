#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144308040_32 s_140001440_32

struct s_144308040_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144308040_33) == 28, "");

struct class_1465d1ca0;

void *sub_144308120(void *a1);

#ifdef __cplusplus
}
#endif
