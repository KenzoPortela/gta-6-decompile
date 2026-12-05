#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c97d50_32 s_1400189b0_33

struct s_141c97d50_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[548];
    uint64_t f0x238_64;
    uint8_t _pad_0x240[201];
    uint8_t f0x309_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c97d50_0) == 778, "");

struct s_141c97d50_0;

void sub_141c97d50(struct s_141c97d50_0 *a1);

#ifdef __cplusplus
}
#endif
