#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142e81a50_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[14];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e81a50_0) == 44, "");

struct s_142e81a50_0;

void sub_142e81a50(struct s_142e81a50_0 *a1);

#ifdef __cplusplus
}
#endif
