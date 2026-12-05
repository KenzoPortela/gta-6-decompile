#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141733ad0_32 s_140070be0_32

struct s_141733ad0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[52];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141733ad0_0) == 145, "");

struct s_141733ad0_0;

uint64_t sub_141733ad0(struct s_141733ad0_0 *a1);

#ifdef __cplusplus
}
#endif
