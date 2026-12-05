#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14127d8e0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[31];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127d8e0_0) == 48, "");

struct s_14127d8e0_0;

struct s_14127d8e0_0 *sub_14127d8e0(struct s_14127d8e0_0 *a1);

#ifdef __cplusplus
}
#endif
