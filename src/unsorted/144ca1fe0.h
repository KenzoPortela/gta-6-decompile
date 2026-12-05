#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144ca1fe0_1 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ca1fe0_1) == 136, "");

struct s_144ca1fe0_1;

void sub_144ca1fe0(uint64_t a1, struct s_144ca1fe0_1 *a2);

#ifdef __cplusplus
}
#endif
