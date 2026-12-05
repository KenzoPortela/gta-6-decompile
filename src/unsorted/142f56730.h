#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142f56730_32 {
    uint8_t _pad_0x0[12008];
    uint64_t f0x2ee8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f56730_32) == 12016, "");

void *sub_142f56730(uint32_t a1);

#ifdef __cplusplus
}
#endif
