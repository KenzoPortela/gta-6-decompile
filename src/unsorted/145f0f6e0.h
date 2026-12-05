#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145f0f6e0_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f0f6e0_1) == 88, "");
struct s_145f0f6e0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[196];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[20];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f0f6e0_32) == 248, "");

struct class_146618310;
struct s_145f0f6e0_1;


#ifdef __cplusplus
}
#endif
