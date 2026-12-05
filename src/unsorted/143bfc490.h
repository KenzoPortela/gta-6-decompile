#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143bfc490_32 {
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[60];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bfc490_32) == 256, "");

void *sub_143bfc490(uint32_t a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
