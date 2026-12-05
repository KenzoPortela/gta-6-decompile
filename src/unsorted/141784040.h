#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141784040_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141784040_0) == 16, "");

struct s_141784040_0;

void sub_141784040(struct s_141784040_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
