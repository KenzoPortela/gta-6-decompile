#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14169ca70_32 s_14006aff0_33
#define s_14169ca70_33 s_140001440_34
#define s_14169ca70_34 s_140004850_16

struct s_14169ca70_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[52];
    uint8_t f0x5c_8;
    uint8_t f0x5d_8;
    uint8_t _pad_0x5e[2];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169ca70_0) == 100, "");
struct s_14169ca70_1 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169ca70_1) == 272, "");

struct s_14169ca70_0;
struct s_14169ca70_1;

void sub_14169ca70(struct s_14169ca70_0 *a1, struct s_14169ca70_1 *a2);

#ifdef __cplusplus
}
#endif
