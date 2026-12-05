#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141de2b80_32 s_1400095e0_32
#define s_141de2b80_33 s_14041bc50_35

struct s_141de2b80_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[992];
    uint32_t f0x408_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141de2b80_0) == 1036, "");

struct s_141de2b80_0;

void sub_141de2b80(struct s_141de2b80_0 *a1);

#ifdef __cplusplus
}
#endif
