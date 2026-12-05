#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c53f60_33 s_1400262f0_0
#define s_141c53f60_34 s_140003fc0_36

struct s_141c53f60_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c53f60_32) == 74, "");

void sub_141c53f60(void *a1, uint64_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
