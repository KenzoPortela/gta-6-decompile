#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141c33560_0 {
    uint8_t _pad_0x0[1584];
    uint32_t f0x630_32;
    uint32_t f0x634_32;
    uint64_t f0x638_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c33560_0) == 1600, "");

struct s_141c33560_0;

void sub_141c33560(struct s_141c33560_0 *a1);

#ifdef __cplusplus
}
#endif
