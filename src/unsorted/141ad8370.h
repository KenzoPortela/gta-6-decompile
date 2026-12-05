#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141ad8370_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ad8370_0) == 32, "");

struct s_141ad8370_0;

int32_t sub_141ad8370(struct s_141ad8370_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
