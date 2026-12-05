#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b8a420_1 s_1400016d0_33

struct s_142837160_0 {
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t _pad_0x54[12];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[19];
    uint8_t f0x77_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142837160_0) == 120, "");

struct s_1400016d0_33;
struct s_142837160_0;

void sub_142837160(struct s_142837160_0 *a1, void *a2, void *a3, struct s_141b8a420_1 *a4);

#ifdef __cplusplus
}
#endif
