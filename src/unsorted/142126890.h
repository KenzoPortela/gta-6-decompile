#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142126890_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142126890_0) == 17, "");
struct s_142126890_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142126890_32) == 16, "");
struct s_142126890_33 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[43];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[48];
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint8_t _pad_0x7c[8];
    union { uint32_t f0x84_32; float f0x84_f32; };
    uint8_t _pad_0x88[20];
    uint8_t f0x9c_8;
    uint8_t f0x9d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142126890_33) == 158, "");
#define s_142126890_34 class_14667eea0

struct s_142126890_0;

void sub_142126890(struct s_142126890_0 *a1, uint128_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
