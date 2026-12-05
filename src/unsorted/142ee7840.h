#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ee7840_32 s_142ed43a0_0

struct s_142ee7840_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ee7840_0) == 16, "");

struct s_142ee7840_0;

void sub_142ee7840(struct s_142ee7840_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
