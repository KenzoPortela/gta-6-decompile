#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14495d720_32 s_141a21970_32

struct s_14495d720_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495d720_0) == 16, "");

struct s_14495d720_0;

uint128_t sub_14495d6f0(void *a1, void *a2, int32_t a3);
void sub_14495d720(struct s_14495d720_0 *a1);

#ifdef __cplusplus
}
#endif
