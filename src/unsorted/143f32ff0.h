#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143f32ff0_32 {
    uint8_t _pad_0x0[816];
    uint64_t f0x330_64;
    uint64_t f0x338_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f32ff0_32) == 832, "");

int8_t sub_143f32ff0(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
