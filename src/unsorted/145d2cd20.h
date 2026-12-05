#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145d2cd20_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d2cd20_32) == 56, "");

void sub_145d2cd20(uint32_t a1);

#ifdef __cplusplus
}
#endif
