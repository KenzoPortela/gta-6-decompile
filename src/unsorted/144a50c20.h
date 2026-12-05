#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144a50c20_2 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[204];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a50c20_2) == 232, "");
struct s_144a50c20_32 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[2460];
    uint64_t f0xa70_64;
    uint8_t _pad_0xa78[28];
    union { uint32_t f0xa94_32; float f0xa94_f32; };
    uint8_t _pad_0xa98[152];
    uint8_t f0xb30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a50c20_32) == 2865, "");

struct class_1466cbc60;
struct s_144a50c20_2;


#ifdef __cplusplus
}
#endif
