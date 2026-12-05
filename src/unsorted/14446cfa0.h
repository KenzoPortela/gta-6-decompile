#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14446cfa0_32 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t _pad_0x32[6];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14446cfa0_32) == 64, "");
struct s_14446cfa0_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t f0x14_8;
    uint8_t f0x15_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14446cfa0_33) == 22, "");

int32_t sub_14446cfa0(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
