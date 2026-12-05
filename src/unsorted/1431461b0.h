#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1431461b0_0 {
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[2715];
    uint32_t f0xae4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431461b0_0) == 2792, "");

struct s_1431461b0_0;

void sub_1431461b0(struct s_1431461b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
