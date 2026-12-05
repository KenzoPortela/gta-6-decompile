#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14496eaa0_0 s_140007210_32
#define s_14496ec60_32 s_140095400_0

struct s_14496ec60_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496ec60_0) == 16, "");

struct s_140007210_32;
struct s_14496ec60_0;

uint128_t sub_14496eaa0(struct s_14496eaa0_0 *a1, void *a2, void *a3);
void sub_14496ec60(struct s_14496ec60_0 *a1);

#ifdef __cplusplus
}
#endif
