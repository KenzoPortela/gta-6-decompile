#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141c1a020_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint8_t _pad_0x24[36];
    uint32_t f0x48_32;
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[40];
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint8_t _pad_0x7c[16];
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c1a020_0) == 141, "");

struct s_141c1a020_0;

int32_t sub_141c1a020(struct s_141c1a020_0 *a1);

#ifdef __cplusplus
}
#endif
