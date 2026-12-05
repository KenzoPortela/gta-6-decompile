#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145eb1c40_0 {
    uint8_t _pad_0x0[4048];
    uint32_t f0xfd0_32;
    uint8_t _pad_0xfd4[40];
    uint8_t f0xffc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eb1c40_0) == 4093, "");

struct s_145eb1c40_0;

void sub_145eb1c40(struct s_145eb1c40_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
