#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143317f60_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143317f60_1) == 28, "");

struct s_143317f60_1;

void sub_143317f60(void *a1, struct s_143317f60_1 *a2);

#ifdef __cplusplus
}
#endif
