#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d96ee0_32 s_140001550_32
#define s_141d96ee0_34 s_1400095e0_32

struct s_141d96ee0_33 {
    uint8_t _pad_0x0[2800];
    uint64_t f0xaf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d96ee0_33) == 2808, "");

void *sub_141d96ee0(uint64_t a1);

#ifdef __cplusplus
}
#endif
