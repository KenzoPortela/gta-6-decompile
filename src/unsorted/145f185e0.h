#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145f185e0_32 {
    uint8_t _pad_0x0[12608];
    union { uint32_t f0x3140_32; float f0x3140_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f185e0_32) == 12612, "");

int8_t sub_145f185e0(float a1, float a2);

#ifdef __cplusplus
}
#endif
