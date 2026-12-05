#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b8a420_1 s_1400016d0_33

struct s_141b8a420_32 {
    uint8_t _pad_0x0[368];
    uint32_t f0x170_32;
    uint8_t _pad_0x174[11292];
    uint8_t f0x2d90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b8a420_32) == 11665, "");

struct s_1400016d0_33;

void sub_141b8a420(void *a1, struct s_141b8a420_1 *a2);

#ifdef __cplusplus
}
#endif
