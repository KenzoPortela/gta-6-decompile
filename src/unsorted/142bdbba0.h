#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bdbba0_0 s_140003ab0_36

struct s_142bdbba0_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bdbba0_32) == 136, "");

struct s_140003ab0_36;

void sub_142bdbba0(struct s_142bdbba0_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
