#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420ad3a0_0 {
    uint8_t _pad_0x0[56];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420ad3a0_0) == 64, "");

struct s_1420ad3a0_0;

float sub_1420ad3a0(struct s_1420ad3a0_0 *a1);

#ifdef __cplusplus
}
#endif
