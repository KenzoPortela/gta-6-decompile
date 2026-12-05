#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422a1f30_1 s_14003aff0_32

struct s_1422a1f30_32 {
    uint8_t _pad_0x0[2288];
    uint64_t f0x8f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422a1f30_32) == 2296, "");

struct s_14003aff0_32;

void sub_1422a1f30(void *a1, struct s_1422a1f30_1 *a2);

#ifdef __cplusplus
}
#endif
