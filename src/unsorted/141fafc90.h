#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fafc90_32 s_140001440_34
#define s_141fafc90_34 s_140003340_34

struct s_141fafc90_33 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fafc90_33) == 1624, "");

void *sub_141fafc90(uint32_t a1);

#ifdef __cplusplus
}
#endif
