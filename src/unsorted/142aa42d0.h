#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142aa42d0_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint16_t f0x50_16;
    uint16_t f0x52_16;
    uint8_t _pad_0x54[328];
    uint32_t f0x19c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142aa42d0_0) == 416, "");

struct s_142aa42d0_0;

void sub_142aa42d0(struct s_142aa42d0_0 *a1, void *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
