#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143684f40_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143684f40_0) == 24, "");

struct s_143684f40_0;

void sub_143684f40(struct s_143684f40_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
