#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14269dbb0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint32_t f0x1a_32;
    uint16_t f0x1e_16;
    uint8_t _pad_0x20[56];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint16_t f0x64_16;
    uint16_t f0x66_16;
    uint16_t f0x68_16;
    uint16_t f0x6a_16;
    uint16_t f0x6c_16;
    uint16_t f0x6e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14269dbb0_0) == 112, "");
struct s_14269dbb0_1 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[4];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14269dbb0_1) == 52, "");

struct s_14269dbb0_0;
struct s_14269dbb0_1;

struct s_14269dbb0_0 *sub_14269dbb0(struct s_14269dbb0_0 *a1, struct s_14269dbb0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
