#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141be32c0_32 s_141be30f0_32
#define s_141be32c0_33 s_140261fe0_0

struct s_141be32c0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141be32c0_34) == 34, "");

void sub_141be32c0(void *a1);

#ifdef __cplusplus
}
#endif
