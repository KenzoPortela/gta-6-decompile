#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422a21f0_1 s_14003aff0_32

struct s_1422a21f0_32 {
    uint8_t _pad_0x0[3152];
    uint64_t f0xc50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422a21f0_32) == 3160, "");

struct s_14003aff0_32;

void sub_1422a21f0(void *a1, struct s_1422a21f0_1 *a2);

#ifdef __cplusplus
}
#endif
