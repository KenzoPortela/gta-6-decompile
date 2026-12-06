#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142e81ad0_16 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e81ad0_16) == 32, "");

struct s_142e81ad0_16;

struct s_142e81ad0_16 *sub_142e81ad0(void);

#ifdef __cplusplus
}
#endif
