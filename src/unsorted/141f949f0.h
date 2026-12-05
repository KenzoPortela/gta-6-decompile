#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141f949f0_0 {
    uint8_t _pad_0x0[952];
    uint32_t f0x3b8_32;
    uint32_t f0x3bc_32;
    uint64_t f0x3c0_64;
    uint32_t f0x3c8_32;
    uint32_t f0x3cc_32;
    uint64_t f0x3d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f949f0_0) == 984, "");

struct s_141f949f0_0;

void sub_141f949f0(struct s_141f949f0_0 *a1);

#ifdef __cplusplus
}
#endif
