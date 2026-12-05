#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143d557a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[528];
    uint8_t f0x220_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d557a0_0) == 545, "");

struct s_143d557a0_0;

int8_t sub_143d557a0(struct s_143d557a0_0 *a1);

#ifdef __cplusplus
}
#endif
