#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1431c7ed0_0 {
    uint8_t _pad_0x0[96];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[28];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[231];
    uint8_t f0x16b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431c7ed0_0) == 364, "");

struct s_1431c7ed0_0;

void sub_1431c7ed0(struct s_1431c7ed0_0 *a1);

#ifdef __cplusplus
}
#endif
