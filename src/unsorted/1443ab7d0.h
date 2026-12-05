#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1443ab7d0_0 {
    uint8_t _pad_0x0[196];
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[100];
    uint8_t f0x134_8;
    uint8_t _pad_0x135[47];
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
    uint8_t _pad_0x16c[56];
    uint8_t f0x1a4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443ab7d0_0) == 421, "");

struct s_1443ab7d0_0;

float sub_1443ab7d0(struct s_1443ab7d0_0 *a1);

#ifdef __cplusplus
}
#endif
