#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143c7c1a0_0 {
    uint8_t _pad_0x0[6876];
    union { uint32_t f0x1adc_32; float f0x1adc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c7c1a0_0) == 6880, "");

struct s_143c7c1a0_0;

float sub_143c7c1a0(struct s_143c7c1a0_0 *a1);

#ifdef __cplusplus
}
#endif
