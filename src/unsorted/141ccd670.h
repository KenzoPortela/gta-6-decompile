#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141ccd670_0 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ccd670_0) == 296, "");

struct s_141ccd670_0;

uint128_t sub_141ccd670(struct s_141ccd670_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
