#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d57fc0_0 {
    uint8_t _pad_0x0[7688];
    uint8_t f0x1e08_8;
    uint8_t _pad_0x1e09[391];
    uint64_t f0x1f90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d57fc0_0) == 8088, "");

struct s_141d57fc0_0;

uint64_t sub_141d57fc0(struct s_141d57fc0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
