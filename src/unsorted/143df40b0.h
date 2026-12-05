#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143df40d0_32 s_1401ca7b0_38

struct s_143df40d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df40d0_0) == 16, "");

struct s_143df40d0_0;

uint64_t sub_143df40b0(void *a1, double a2, double a3);
void sub_143df40d0(struct s_143df40d0_0 *a1);

#ifdef __cplusplus
}
#endif
