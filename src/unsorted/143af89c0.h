#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143af89c0_33 s_14002cd70_0

struct s_143af89c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143af89c0_0) == 16, "");
struct s_143af89c0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[532];
    uint8_t f0x224_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143af89c0_32) == 549, "");

struct s_143af89c0_0;

void sub_143af89c0(struct s_143af89c0_0 *a1);

#ifdef __cplusplus
}
#endif
