#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140066b50_0 s_14004d4a0_0
#define s_1401ed290_0 s_140001440_32

struct s_142132af0_2 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142132af0_2) == 88, "");
struct s_142132af0_32 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142132af0_32) == 28, "");

struct s_14004d4a0_0;
struct s_140001440_32;
struct s_142132af0_2;

int8_t sub_142132af0(struct s_1401ed290_0 *a1, struct s_140066b50_0 *a2, struct s_142132af0_2 *a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
