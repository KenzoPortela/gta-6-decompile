#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142c85f50_0 {
    uint8_t _pad_0x0[1672];
    uint32_t f0x688_32;
    uint8_t _pad_0x68c[20];
    uint32_t f0x6a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c85f50_0) == 1700, "");

struct s_142c85f50_0;

float sub_142c85f50(struct s_142c85f50_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
