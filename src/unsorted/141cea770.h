#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141cea770_32 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[44];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[14];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cea770_32) == 107, "");
#define s_141cea770_0 class_1463cd830

#define s_141cea770_0 class_1463cd830
struct class_1463cd830;

void *sub_141cea770(struct s_141cea770_0 *a1, uint128_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
