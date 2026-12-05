#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141f95420_32 {
    uint8_t _pad_0x0[1780];
    union { uint32_t f0x6f4_32; float f0x6f4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f95420_32) == 1784, "");

extern v128_t g_1476d5430;

float sub_141f95420(void);

#ifdef __cplusplus
}
#endif
