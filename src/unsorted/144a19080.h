#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144a19080_0 {
    uint8_t _pad_0x0[748];
    uint32_t f0x2ec_32;
    uint8_t _pad_0x2f0[12];
    uint32_t f0x2fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a19080_0) == 768, "");

struct s_144a19080_0;

void sub_144a19080(struct s_144a19080_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
