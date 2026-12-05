#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1422234c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422234c0_0) == 24, "");

struct s_1422234c0_0;

int8_t sub_1422234c0(struct s_1422234c0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
