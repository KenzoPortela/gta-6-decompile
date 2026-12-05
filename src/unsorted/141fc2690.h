#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fc2690_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc2690_0) == 52, "");

struct s_141fc2690_0;

__regs_t sub_141fc2690(struct s_141fc2690_0 *a1);

#ifdef __cplusplus
}
#endif
