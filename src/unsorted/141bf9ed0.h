#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bf9ed0_33 s_1400016d0_33
#define s_141bf9ed0_35 s_140005030_32
#define s_141bf9ed0_36 s_140014c20_0
#define s_141bf9ed0_37 s_140025f40_2

struct s_141bf9ed0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t f0x6c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf9ed0_0) == 109, "");
struct s_141bf9ed0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf9ed0_32) == 24, "");
struct s_141bf9ed0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf9ed0_34) == 48, "");

struct s_141bf9ed0_0;

void *sub_141bf9ed0(struct s_141bf9ed0_0 *a1);

#ifdef __cplusplus
}
#endif
