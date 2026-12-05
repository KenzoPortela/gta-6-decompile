#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1423911e0_0 {
    uint8_t _pad_0x0[892];
    uint32_t f0x37c_32;
    uint8_t _pad_0x380[5];
    uint8_t f0x385_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423911e0_0) == 902, "");

struct s_1423911e0_0;

void sub_1423911e0(struct s_1423911e0_0 *a1);

#ifdef __cplusplus
}
#endif
