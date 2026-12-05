#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1428382d0_0 {
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64;
    uint8_t _pad_0x260[8];
    uint64_t f0x268_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428382d0_0) == 624, "");

struct s_1428382d0_0;

void sub_1428382d0(struct s_1428382d0_0 *a1);

#ifdef __cplusplus
}
#endif
