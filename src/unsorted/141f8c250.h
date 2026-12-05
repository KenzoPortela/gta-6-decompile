#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141f8c250_0 {
    uint8_t _pad_0x0[9816];
    uint32_t f0x2658_32;
    uint32_t f0x265c_32;
    uint64_t f0x2660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f8c250_0) == 9832, "");

struct s_141f8c250_0;

void sub_141f8c250(struct s_141f8c250_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
