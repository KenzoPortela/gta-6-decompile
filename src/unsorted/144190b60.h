#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144190b60_1 {
    uint8_t _pad_0x0[624];
    union { uint32_t f0x270_32; float f0x270_f32; };
    union { uint32_t f0x274_32; float f0x274_f32; };
    uint8_t _pad_0x278[40];
    union { uint32_t f0x2a0_32; float f0x2a0_f32; };
    union { uint32_t f0x2a4_32; float f0x2a4_f32; };
    uint8_t _pad_0x2a8[40];
    uint8_t f0x2d0_8;
    uint8_t _pad_0x2d1[3];
    uint32_t f0x2d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144190b60_1) == 728, "");
#define s_144190ce0_32 class_146628a10

struct class_1465af530;
struct s_144190b60_1;

extern const uint8_t g_1465af530[];


#ifdef __cplusplus
}
#endif
