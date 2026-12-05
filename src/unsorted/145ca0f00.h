#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ca0f00_0 {
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64;
    uint8_t _pad_0x240[16];
    uint32_t f0x250_32;
    uint8_t _pad_0x254[116];
    uint32_t f0x2c8_32;
    uint8_t _pad_0x2cc[4];
    uint64_t f0x2d0_64;
    union { uint32_t f0x2d8_32; float f0x2d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ca0f00_0) == 732, "");

struct s_145ca0f00_0;

float sub_145ca0f00(struct s_145ca0f00_0 *a1);

#ifdef __cplusplus
}
#endif
