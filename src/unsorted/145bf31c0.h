#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145bf31c0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bf31c0_32) == 24, "");

void *sub_145bf31c0(void *a1);
void sub_145bf3290(void);

#ifdef __cplusplus
}
#endif
