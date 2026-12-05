#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141a30910_0 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[8];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a30910_0) == 136, "");

struct s_141a30910_0;

void sub_141a30910(struct s_141a30910_0 *a1);

#ifdef __cplusplus
}
#endif
