#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144da1300_0 {
    uint8_t _pad_0x0[312];
    uint8_t f0x138_8;
    uint8_t _pad_0x139[1159];
    uint64_t f0x5c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da1300_0) == 1480, "");

struct s_144da1300_0;

void sub_144da1300(struct s_144da1300_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
