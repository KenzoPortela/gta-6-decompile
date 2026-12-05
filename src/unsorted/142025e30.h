#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142025e30_2 s_1400016d0_33
#define s_142025e30_32 s_140007b80_0

struct s_142025e30_1 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142025e30_1) == 32, "");
struct s_142025e30_33 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[8];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[4];
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142025e30_33) == 77, "");
#define s_142025e30_34 class_146377de0

struct s_142025e30_1;
struct s_1400016d0_33;

uint64_t sub_142025e30(void *a1, struct s_142025e30_1 *a2, struct s_142025e30_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
