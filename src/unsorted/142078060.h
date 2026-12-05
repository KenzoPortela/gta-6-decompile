#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142078060_32 {
    uint8_t _pad_0x0[8204];
    uint32_t f0x200c_32;
    uint64_t f0x2010_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142078060_32) == 8216, "");

void sub_142078060(uint64_t a1);

#ifdef __cplusplus
}
#endif
