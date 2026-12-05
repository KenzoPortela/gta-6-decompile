#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14547cfe0_32 s_140070be0_32
#define s_14547cfe0_33 s_144e8ff40_33

struct s_14547cfe0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[144];
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[72];
    uint32_t f0x108_32;
    union { uint32_t f0x10c_32; float f0x10c_f32; };
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint8_t f0x120_8;
    uint8_t _pad_0x121[15];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[12];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14547cfe0_0) == 328, "");

struct s_14547cfe0_0;

void sub_14547cfe0(struct s_14547cfe0_0 *a1);

#ifdef __cplusplus
}
#endif
