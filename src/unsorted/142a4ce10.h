#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142a4ce10_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a4ce10_16) == 40, "");

struct s_142a4ce10_16;

struct s_142a4ce10_16 *sub_142a4ce10(void);

#ifdef __cplusplus
}
#endif
