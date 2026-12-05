#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1429d5e60_32 {
    uint8_t _pad_0x0[840];
    uint32_t f0x348_32;
    uint8_t _pad_0x34c[81];
    uint8_t f0x39d_8;
    uint8_t f0x39e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429d5e60_32) == 927, "");

void sub_1429d5e60(void *a1);

#ifdef __cplusplus
}
#endif
