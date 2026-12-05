#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145f29330_0 {
    uint8_t _pad_0x0[44];
    uint64_t f0x2c_64;
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f29330_0) == 53, "");

struct s_145f29330_0;

void sub_145f29330(struct s_145f29330_0 *a1);

#ifdef __cplusplus
}
#endif
