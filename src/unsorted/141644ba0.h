#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141644ba0_0 s_141127c60_0
#define s_141644ba0_34 s_140bd6200_34

struct s_141644ba0_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141644ba0_32) == 160, "");
struct s_141644ba0_33 {
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141644ba0_33) == 528, "");

struct s_141127c60_0;

void sub_141644ba0(struct s_141644ba0_0 *a1);

#ifdef __cplusplus
}
#endif
