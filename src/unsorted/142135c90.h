#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142135c90_0 s_1408065c0_2

struct s_142135c90_32 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[16];
    uint32_t f0x34_32;
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[128];
    uint16_t f0xc4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142135c90_32) == 198, "");

struct s_1408065c0_2;

void sub_142135c90(struct s_142135c90_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
