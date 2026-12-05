#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a92590_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4100];
    uint32_t f0x1044_32;
    uint64_t f0x1048_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a92590_0) == 4176, "");

struct s_145a92590_0;

void sub_145a92590(struct s_145a92590_0 *a1);

#ifdef __cplusplus
}
#endif
