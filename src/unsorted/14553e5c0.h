#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14553e5c0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[42];
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14553e5c0_0) == 63, "");

struct s_14553e5c0_0;

void sub_14553e5c0(struct s_14553e5c0_0 *a1);

#ifdef __cplusplus
}
#endif
