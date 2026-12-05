#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433993d0_32 s_140070be0_32

struct s_1433993d0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[68];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[8];
    uint32_t f0x84_32;
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433993d0_0) == 141, "");

struct s_1433993d0_0;

void sub_1433993d0(struct s_1433993d0_0 *a1);

#ifdef __cplusplus
}
#endif
