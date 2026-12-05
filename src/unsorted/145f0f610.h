#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145f0f610_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f0f610_1) == 88, "");
struct s_145f0f610_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[236];
    union { uint32_t f0x100_32; float f0x100_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f0f610_32) == 260, "");

struct class_146618490;
struct s_145f0f610_1;


#ifdef __cplusplus
}
#endif
