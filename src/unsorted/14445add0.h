#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14445add0_32 s_14034c5f0_0

struct s_14445add0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14445add0_0) == 16, "");

struct s_14445add0_0;

void sub_14445add0(struct s_14445add0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
