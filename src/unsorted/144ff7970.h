#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ff7970_1 s_140007b80_0

struct s_144ff7970_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ff7970_0) == 24, "");

struct s_144ff7970_0;
struct s_140007b80_0;

void sub_144ff7970(struct s_144ff7970_0 *a1, struct s_144ff7970_1 *a2);

#ifdef __cplusplus
}
#endif
