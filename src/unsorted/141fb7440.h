#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fb7440_0 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb7440_0) == 36, "");

struct s_141fb7440_0;

void sub_141fb7440(struct s_141fb7440_0 *a1);

#ifdef __cplusplus
}
#endif
