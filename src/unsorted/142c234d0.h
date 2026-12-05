#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c234d0_1 s_14057eb70_48
#define s_142c23590_1 s_1420ad3a0_0

struct s_142c234d0_32 {
    uint8_t _pad_0x0[212];
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    uint8_t _pad_0xd8[8];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c234d0_32) == 225, "");
struct s_142c23590_32 {
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    union { uint32_t f0xdc_32; float f0xdc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c23590_32) == 224, "");

struct class_146348120;
struct s_14057eb70_48;
struct s_1420ad3a0_0;


#ifdef __cplusplus
}
#endif
