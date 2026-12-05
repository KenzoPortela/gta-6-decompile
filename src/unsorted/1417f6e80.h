#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417f6e80_33 s_140014c20_0

struct s_1417f6e80_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[152];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f6e80_32) == 185, "");

void sub_1417f6e80(uint32_t a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
