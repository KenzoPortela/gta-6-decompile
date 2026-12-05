#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142c29f60_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[1];
    uint16_t f0x21_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c29f60_0) == 35, "");

struct s_142c29f60_0;

void sub_142c29f60(struct s_142c29f60_0 *a1);

#ifdef __cplusplus
}
#endif
