#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fe2720_16 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[120];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe2720_16) == 216, "");

struct s_141fe2720_16;

struct s_141fe2720_16 *sub_141fe2720(void);

#ifdef __cplusplus
}
#endif
