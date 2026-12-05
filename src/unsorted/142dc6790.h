#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142dc6790_0 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[6040];
    uint32_t f0x17e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc6790_0) == 6120, "");

struct s_142dc6790_0;

void sub_142dc6790(struct s_142dc6790_0 *a1);

#ifdef __cplusplus
}
#endif
