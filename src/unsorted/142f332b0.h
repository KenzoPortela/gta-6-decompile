#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142f332b0_0 {
    uint8_t _pad_0x0[2196];
    union { uint32_t f0x894_32; float f0x894_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f332b0_0) == 2200, "");

struct s_142f332b0_0;

void sub_142f332b0(struct s_142f332b0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
