#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145d158a0_0 {
    uint8_t _pad_0x0[176544];
    uint64_t f0x2b1a0_64;
    uint64_t f0x2b1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d158a0_0) == 176560, "");

struct s_145d158a0_0;

void sub_145d158a0(struct s_145d158a0_0 *a1);

#ifdef __cplusplus
}
#endif
