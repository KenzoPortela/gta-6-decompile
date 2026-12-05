#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145f3ef90_1 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f3ef90_1) == 272, "");

struct s_145f3ef90_1;

void sub_145f3ef90(uint64_t a1, struct s_145f3ef90_1 *a2);

#ifdef __cplusplus
}
#endif
