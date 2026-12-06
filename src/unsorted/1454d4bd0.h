#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1454d4bd0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[160];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454d4bd0_0) == 184, "");

struct s_1454d4bd0_0;

uint64_t sub_1454d4bd0(struct s_1454d4bd0_0 *a1);

#ifdef __cplusplus
}
#endif
