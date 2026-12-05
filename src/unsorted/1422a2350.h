#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422a2350_1 s_14003aff0_32

struct s_1422a2350_32 {
    uint8_t _pad_0x0[3368];
    uint64_t f0xd28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422a2350_32) == 3376, "");

struct s_14003aff0_32;

void sub_1422a2350(void *a1, struct s_1422a2350_1 *a2);

#ifdef __cplusplus
}
#endif
