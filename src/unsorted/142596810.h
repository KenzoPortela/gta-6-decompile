#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142596810_32 s_142596810_16

struct s_142596810_16 {
    uint8_t _pad_0x0[92376];
    uint64_t f0x168d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142596810_16) == 92384, "");

void sub_142596810(uint64_t a1);

#ifdef __cplusplus
}
#endif
