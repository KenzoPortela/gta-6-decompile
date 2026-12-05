#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1422b4290_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422b4290_0) == 40, "");

struct s_1422b4290_0;

uint64_t sub_1422b4290(struct s_1422b4290_0 *a1);

#ifdef __cplusplus
}
#endif
