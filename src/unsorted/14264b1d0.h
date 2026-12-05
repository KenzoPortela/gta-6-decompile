#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14264b1d0_0 s_1400016d0_33
#define s_14264b1d0_32 s_140003730_35
#define s_14264b1d0_33 s_14003aff0_32
#define s_14264b210_32 s_1414ac5a0_0

struct s_14264b1d0_34 {
    uint8_t _pad_0x0[11120];
    uint64_t f0x2b70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14264b1d0_34) == 11128, "");

struct s_1400016d0_33;

void *sub_14264b1d0(struct s_14264b1d0_0 *a1);
int8_t sub_14264b210(struct s_14264b1d0_0 *a1);

#ifdef __cplusplus
}
#endif
