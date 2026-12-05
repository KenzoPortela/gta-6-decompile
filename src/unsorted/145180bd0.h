#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145180bd0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[256];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145180bd0_32) == 272, "");

void *sub_145180bd0(void *a1);

#ifdef __cplusplus
}
#endif
