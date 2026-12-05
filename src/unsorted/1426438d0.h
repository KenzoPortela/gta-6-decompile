#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1426438d0_32 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[64];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426438d0_32) == 152, "");

void sub_1426438d0(void);

#ifdef __cplusplus
}
#endif
