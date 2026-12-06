#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141747590_0 s_140001440_32
#define s_141747590_32 s_140096f50_160

struct s_141747590_33 {
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141747590_33) == 352, "");

struct s_140001440_32;

void *sub_141747590(struct s_141747590_0 *a1);

#ifdef __cplusplus
}
#endif
