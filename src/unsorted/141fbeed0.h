#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fbeed0_32 s_140007de0_32

struct s_141fbeed0_0 {
    uint8_t _pad_0x0[824];
    uint32_t f0x338_32;
    uint8_t _pad_0x33c[4];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fbeed0_0) == 840, "");

struct s_141fbeed0_0;

void sub_141fbeed0(struct s_141fbeed0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
