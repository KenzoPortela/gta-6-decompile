#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fe7610_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[164];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe7610_16) == 176, "");

struct s_141fe7610_16;

struct s_141fe7610_16 *sub_141fe7610(void);

#ifdef __cplusplus
}
#endif
