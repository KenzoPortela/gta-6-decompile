#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1422ddd10_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint16_t f0x50_16;
    uint8_t _pad_0x52[1094];
    uint64_t f0x498_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422ddd10_0) == 1184, "");

struct s_1422ddd10_0;

void sub_1422ddd10(struct s_1422ddd10_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
