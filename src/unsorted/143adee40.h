#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143adee40_0 {
    uint8_t _pad_0x0[2124];
    uint32_t f0x84c_32;
    uint64_t f0x850_64;
    uint8_t _pad_0x858[3576];
    uint8_t f0x1650_8;
    uint8_t f0x1651_8;
    uint8_t _pad_0x1652[3];
    uint8_t f0x1655_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143adee40_0) == 5718, "");

struct s_143adee40_0;

void sub_143adee40(struct s_143adee40_0 *a1);

#ifdef __cplusplus
}
#endif
