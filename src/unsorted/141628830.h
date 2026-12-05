#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141628830_0 {
    uint8_t _pad_0x0[480];
    uint32_t f0x1e0_32;
    uint8_t f0x1e4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141628830_0) == 485, "");

struct s_141628830_0;

void sub_141628830(struct s_141628830_0 *a1);

#ifdef __cplusplus
}
#endif
