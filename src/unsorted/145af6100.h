#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145af6100_0 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145af6100_0) == 48, "");

struct s_145af6100_0;

struct s_145af6100_0 *sub_145af6100(struct s_145af6100_0 *a1);

#ifdef __cplusplus
}
#endif
