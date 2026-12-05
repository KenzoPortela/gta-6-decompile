#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14374f0d0_0 {
    uint8_t _pad_0x0[1096];
    union { uint32_t f0x448_32; float f0x448_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14374f0d0_0) == 1100, "");

struct s_14374f0d0_0;

__regs_t sub_14374f0d0(struct s_14374f0d0_0 *a1);

#ifdef __cplusplus
}
#endif
