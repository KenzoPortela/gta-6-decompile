#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1424e8960_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424e8960_0) == 32, "");

struct s_1424e8960_0;

void sub_1424e8960(struct s_1424e8960_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
