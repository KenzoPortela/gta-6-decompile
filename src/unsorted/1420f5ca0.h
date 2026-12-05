#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420f5ca0_1 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[572];
    uint64_t f0x258_64;
    uint64_t f0x260_64;
    uint8_t _pad_0x268[592];
    uint64_t f0x4b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420f5ca0_1) == 1216, "");
#define s_1420f5ca0_0 class_146627ad0

struct class_146627a50;
struct s_1420f5ca0_1;

void sub_1420f5ca0(struct class_146627a50 *a1, struct s_1420f5ca0_1 *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
