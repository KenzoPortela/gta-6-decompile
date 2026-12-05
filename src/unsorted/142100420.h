#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142100420_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[512];
    uint64_t f0x208_64;
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142100420_0) == 536, "");

struct s_142100420_0;

void *sub_142100420(struct s_142100420_0 *a1);

#ifdef __cplusplus
}
#endif
