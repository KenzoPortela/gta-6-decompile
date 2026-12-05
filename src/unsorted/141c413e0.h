#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145930190_0 s_140439100_0

struct s_141c413e0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[176];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c413e0_1) == 188, "");

struct s_141c413e0_1;
struct s_140439100_0;

void sub_141c413e0(struct s_145930190_0 *a1, struct s_141c413e0_1 *a2);

#ifdef __cplusplus
}
#endif
