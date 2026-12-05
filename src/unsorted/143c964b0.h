#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143c964b0_0 {
    uint8_t _pad_0x0[7760];
    uint64_t f0x1e50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c964b0_0) == 7768, "");

struct s_143c964b0_0;

uint64_t sub_143c964b0(struct s_143c964b0_0 *a1);

#ifdef __cplusplus
}
#endif
