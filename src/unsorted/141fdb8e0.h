#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fdb8e0_0 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[5592];
    uint8_t f0x1624_8;
    uint8_t _pad_0x1625[403];
    uint64_t f0x17b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fdb8e0_0) == 6080, "");

struct s_141fdb8e0_0;

void sub_141fdb8e0(struct s_141fdb8e0_0 *a1);

#ifdef __cplusplus
}
#endif
