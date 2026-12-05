#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14209e590_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14209e590_1) == 16, "");

struct s_14209e590_1;

uint64_t sub_14209e590(void *a1, struct s_14209e590_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
