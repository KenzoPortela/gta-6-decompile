#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1435c47c0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[140];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435c47c0_32) == 152, "");

void *sub_1435c47c0(uint32_t a1);

#ifdef __cplusplus
}
#endif
