#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1437d5cc0_0 {
    uint8_t _pad_0x0[276];
    uint32_t f0x114_32;
    union { uint32_t f0x118_32; float f0x118_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437d5cc0_0) == 284, "");

struct s_1437d5cc0_0;

void sub_1437d5cc0(struct s_1437d5cc0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
