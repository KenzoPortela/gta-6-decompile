#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145578a40_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145578a40_0) == 48, "");

struct s_145578a40_0;

uint64_t sub_145578a40(struct s_145578a40_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
