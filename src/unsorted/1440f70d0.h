#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1440f70d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f70d0_0) == 24, "");

struct s_1440f70d0_0;

uint64_t sub_1440f70d0(struct s_1440f70d0_0 *a1);

#ifdef __cplusplus
}
#endif
