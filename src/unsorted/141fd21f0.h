#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fd21f0_16 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd21f0_16) == 36, "");

struct s_141fd21f0_16;

struct s_141fd21f0_16 *sub_141fd21f0(void);

#ifdef __cplusplus
}
#endif
