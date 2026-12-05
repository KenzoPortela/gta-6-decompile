#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d83340_0 s_140bee830_0

struct s_141d83340_32 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[2];
    uint8_t f0x2b_8;
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d83340_32) == 45, "");

struct s_140bee830_0;

void sub_141d83340(struct s_141d83340_0 *a1);

#ifdef __cplusplus
}
#endif
