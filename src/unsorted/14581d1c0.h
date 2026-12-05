#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14581d1c0_0 {
    uint8_t _pad_0x0[624];
    uint32_t f0x270_32;
    uint8_t f0x274_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14581d1c0_0) == 629, "");

struct s_14581d1c0_0;

void sub_14581d1c0(struct s_14581d1c0_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
