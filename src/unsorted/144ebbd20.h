#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ebbd20_32 s_14001b020_1

struct s_144ebbd20_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1680];
    uint64_t f0x6a0_64;
    uint8_t _pad_0x6a8[86];
    uint8_t f0x6fe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ebbd20_0) == 1791, "");

struct s_144ebbd20_0;

void sub_144ebbd20(struct s_144ebbd20_0 *a1);

#ifdef __cplusplus
}
#endif
