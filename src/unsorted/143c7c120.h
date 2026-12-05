#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143c7c120_0 {
    uint8_t _pad_0x0[6872];
    union { uint32_t f0x1ad8_32; float f0x1ad8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c7c120_0) == 6876, "");

struct s_143c7c120_0;

float sub_143c7c120(struct s_143c7c120_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
