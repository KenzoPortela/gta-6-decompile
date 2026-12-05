#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142dc67b0_0 {
    uint8_t _pad_0x0[5670];
    uint8_t f0x1626_8;
    uint8_t _pad_0x1627[657];
    uint32_t f0x18b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc67b0_0) == 6332, "");

struct s_142dc67b0_0;

void sub_142dc67b0(struct s_142dc67b0_0 *a1);

#ifdef __cplusplus
}
#endif
