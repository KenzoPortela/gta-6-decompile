#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451083a0_2 s_140256780_32
#define s_1451083a0_33 s_140025f40_2

struct s_1451083a0_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[92];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    uint8_t _pad_0x90[4];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451083a0_0) == 152, "");
struct s_1451083a0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[8];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    uint8_t f0x20_8;
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451083a0_32) == 34, "");

struct s_1451083a0_0;
struct s_140256780_32;

float sub_1451083a0(struct s_1451083a0_0 *a1, uint64_t a2, struct s_1451083a0_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
