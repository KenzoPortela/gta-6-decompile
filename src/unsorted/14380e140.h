#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14380e140_0 {
    uint8_t _pad_0x0[1092];
    uint32_t f0x444_32;
    uint8_t _pad_0x448[88];
    uint8_t f0x4a0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14380e140_0) == 1185, "");

struct s_14380e140_0;

void sub_14380e140(struct s_14380e140_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
