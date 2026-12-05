#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144896fd0_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144896fd0_0) == 104, "");

struct s_144896fd0_0;

int32_t sub_144896fd0(struct s_144896fd0_0 *a1);

#ifdef __cplusplus
}
#endif
