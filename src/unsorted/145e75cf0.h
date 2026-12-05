#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145e75cf0_0 s_140007de0_32
#define s_145e75cf0_32 s_140001440_32
#define s_145e75cf0_33 s_1402c1e80_39

struct s_145e75cf0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e75cf0_34) == 108, "");

struct s_140007de0_32;

void *sub_145e75cf0(struct s_145e75cf0_0 *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
