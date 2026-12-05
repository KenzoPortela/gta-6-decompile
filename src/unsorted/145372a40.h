#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145372b00_3 s_14153e000_33

struct s_145372a40_32 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145372a40_32) == 10, "");
struct s_145372b00_1 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145372b00_1) == 20, "");

struct class_14667c850;
struct s_145372b00_1;
struct s_14153e000_33;

float sub_145372b00(int32_t a1, struct s_145372b00_1 *a2, void *a3, struct s_145372b00_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
