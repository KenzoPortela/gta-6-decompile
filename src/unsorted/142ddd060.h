#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142ddd060_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ddd060_0) == 22, "");

struct s_142ddd060_0;

void sub_142ddd060(struct s_142ddd060_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
