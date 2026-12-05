#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141f97950_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f97950_0) == 72, "");

struct s_141f97950_0;

void sub_141f97950(struct s_141f97950_0 *a1);

#ifdef __cplusplus
}
#endif
