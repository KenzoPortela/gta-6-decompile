#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144da6540_32 {
    uint8_t _pad_0x0[816];
    uint64_t f0x330_64;
    uint64_t f0x338_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da6540_32) == 832, "");

void *sub_144da6540(uint32_t a1);

#ifdef __cplusplus
}
#endif
