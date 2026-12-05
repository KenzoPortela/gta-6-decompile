#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142c22c10_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[20];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c22c10_1) == 52, "");
struct s_142c22c10_32 {
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c22c10_32) == 216, "");

struct class_146348300;
struct s_142c22c10_1;


#ifdef __cplusplus
}
#endif
