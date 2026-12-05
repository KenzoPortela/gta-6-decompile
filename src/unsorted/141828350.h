#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141828350_32 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141828350_32) == 272, "");

void *sub_141828350(uint32_t a1);

#ifdef __cplusplus
}
#endif
