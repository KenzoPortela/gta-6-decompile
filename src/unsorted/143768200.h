#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143768200_0 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[88];
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143768200_0) == 384, "");

struct s_143768200_0;

void sub_143768200(struct s_143768200_0 *a1);

#ifdef __cplusplus
}
#endif
