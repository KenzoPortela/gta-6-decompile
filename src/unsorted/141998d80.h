#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141998d80_0 s_1403c2530_0
#define s_141998d80_33 s_141998d80_32

struct s_141998d80_32 {
    uint8_t _pad_0x0[28];
    uint64_t f0x1c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141998d80_32) == 36, "");

struct s_1403c2530_0;

void sub_141998d80(struct s_141998d80_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
