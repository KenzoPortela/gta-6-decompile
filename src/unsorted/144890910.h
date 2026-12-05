#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144890910_0 {
    uint8_t _pad_0x0[1004];
    uint32_t f0x3ec_32;
    uint64_t f0x3f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144890910_0) == 1016, "");

struct class_1467117f0;
struct s_144890910_0;

void sub_144890910(struct s_144890910_0 *a1, struct class_1467117f0 *a2);

#ifdef __cplusplus
}
#endif
