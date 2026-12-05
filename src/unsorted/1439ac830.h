#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1439ac830_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[547];
    uint32_t f0x234_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439ac830_32) == 568, "");

void sub_1439ac830(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
