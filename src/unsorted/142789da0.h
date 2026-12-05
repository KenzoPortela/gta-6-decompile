#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142789da0_32 s_140001440_32
#define s_142789da0_33 s_140080cb0_32

struct s_142789da0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142789da0_0) == 76, "");

struct s_142789da0_0;

float sub_142789da0(struct s_142789da0_0 *a1);

#ifdef __cplusplus
}
#endif
