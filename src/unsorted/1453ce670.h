#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453ce670_33 s_140005030_32

struct s_1453ce670_32 {
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t _pad_0x2[11];
    union { uint32_t f0xd_32; float f0xd_f32; };
    uint8_t _pad_0x11[8];
    uint32_t f0x19_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453ce670_32) == 29, "");

struct class_146682670;

void class_146682670__vf10(struct class_146682670 *self);

#ifdef __cplusplus
}
#endif
