#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14211c650_32 s_14047bc20_34

struct s_14211c650_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14211c650_0) == 48, "");

struct s_14211c650_0;

void sub_14211c650(struct s_14211c650_0 *a1, void *a2, float a3);

#ifdef __cplusplus
}
#endif
