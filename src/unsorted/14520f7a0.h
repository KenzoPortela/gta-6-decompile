#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14520f7a0_32 {
    uint8_t _pad_0x0[1072];
    uint64_t f0x430_64;
    uint64_t f0x438_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14520f7a0_32) == 1088, "");

void *sub_14520f7a0(uint32_t a1);

#ifdef __cplusplus
}
#endif
