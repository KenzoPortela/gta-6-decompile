#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143c93170_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[5112];
    uint32_t f0x1408_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c93170_0) == 5132, "");

struct s_143c93170_0;

void sub_143c93170(struct s_143c93170_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
