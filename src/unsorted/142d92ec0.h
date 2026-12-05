#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142d92ec0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[528];
    uint8_t f0x220_8;
    uint8_t _pad_0x221[23];
    uint8_t f0x238_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d92ec0_0) == 569, "");

struct s_142d92ec0_0;

int8_t sub_142d92ec0(struct s_142d92ec0_0 *a1);

#ifdef __cplusplus
}
#endif
