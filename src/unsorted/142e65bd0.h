#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142e65bd0_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[92];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e65bd0_16) == 132, "");

struct s_142e65bd0_16;

struct s_142e65bd0_16 *sub_142e65bd0(void);

#ifdef __cplusplus
}
#endif
