#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b84020_0 {
    uint8_t _pad_0x0[2896];
    uint32_t f0xb50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b84020_0) == 2900, "");

struct s_141b84020_0;

void sub_141b84020(struct s_141b84020_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
