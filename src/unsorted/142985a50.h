#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142985a50_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142985a50_0) == 48, "");

struct s_142985a50_0;

float sub_142985a50(struct s_142985a50_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
