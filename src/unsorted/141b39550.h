#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b39550_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b39550_0) == 32, "");

struct s_141b39550_0;

void sub_141b39550(struct s_141b39550_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
