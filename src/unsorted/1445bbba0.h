#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445bbba0_32 s_1402bd670_32
#define s_1445bbba0_33 s_1402bd670_32

struct s_1445bbba0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445bbba0_0) == 52, "");

struct s_1445bbba0_0;

void sub_1445bbba0(struct s_1445bbba0_0 *a1);

#ifdef __cplusplus
}
#endif
