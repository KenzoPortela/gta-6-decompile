#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ec0ab0_0 {
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ec0ab0_0) == 472, "");

struct class_146196d80;
struct s_145ec0ab0_0;

void sub_145ec0ab0(struct s_145ec0ab0_0 *a1, struct class_146196d80 *a2);

#ifdef __cplusplus
}
#endif
