#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f23c50_0 s_1400016d0_33

struct s_142f23c50_32 {
    uint8_t _pad_0x0[1472];
    union { uint32_t f0x5c0_32; float f0x5c0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f23c50_32) == 1476, "");

struct s_1400016d0_33;

int32_t sub_142f23c50(struct s_142f23c50_0 *a1);

#ifdef __cplusplus
}
#endif
