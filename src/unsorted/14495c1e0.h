#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14495c200_32 s_14030c430_0

struct s_14495c200_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495c200_0) == 16, "");

struct s_14495c200_0;

uint128_t sub_14495c1e0(void *a1);
void *sub_14495c200(struct s_14495c200_0 *a1);

#ifdef __cplusplus
}
#endif
