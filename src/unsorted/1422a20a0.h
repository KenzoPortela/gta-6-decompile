#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422a20a0_1 s_14003aff0_32

struct s_1422a20a0_32 {
    uint8_t _pad_0x0[2720];
    uint64_t f0xaa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422a20a0_32) == 2728, "");

struct s_14003aff0_32;

void sub_1422a20a0(void *a1, struct s_1422a20a0_1 *a2);

#ifdef __cplusplus
}
#endif
