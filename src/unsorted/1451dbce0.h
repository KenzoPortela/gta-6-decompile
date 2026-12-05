#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1451dbce0_0 {
    uint8_t _pad_0x0[4640];
    uint32_t f0x1220_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451dbce0_0) == 4644, "");

struct s_1451dbce0_0;

void *sub_1451dbce0(struct s_1451dbce0_0 *a1);

#ifdef __cplusplus
}
#endif
