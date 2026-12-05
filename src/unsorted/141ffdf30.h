#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141ffdf30_0 {
    uint8_t _pad_0x0[2192];
    uint32_t f0x890_32;
    uint32_t f0x894_32;
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ffdf30_0) == 2208, "");

struct s_141ffdf30_0;

void sub_141ffdf30(struct s_141ffdf30_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
