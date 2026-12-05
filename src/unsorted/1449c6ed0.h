#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1449c6ed0_0 {
    uint8_t _pad_0x0[640];
    uint32_t f0x280_32;
    uint8_t _pad_0x284[265];
    uint8_t f0x38d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449c6ed0_0) == 910, "");

struct s_1449c6ed0_0;

void sub_1449c6ed0(struct s_1449c6ed0_0 *a1);

#ifdef __cplusplus
}
#endif
