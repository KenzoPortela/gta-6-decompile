#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145414db0_33 s_140263e20_32

struct s_145414db0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145414db0_32) == 16, "");

void *sub_145414db0(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
