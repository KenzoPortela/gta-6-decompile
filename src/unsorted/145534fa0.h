#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145534fa0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145534fa0_0) == 80, "");

struct s_145534fa0_0;

int32_t sub_145534fa0(struct s_145534fa0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
