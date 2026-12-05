#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b12140_2 s_140007b80_0

struct s_141b12140_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[17];
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b12140_32) == 58, "");

struct s_140007b80_0;

void sub_141b12140(uint32_t a1, void *a2, struct s_141b12140_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
