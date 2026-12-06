#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141287810_0 {
    uint8_t _pad_0x0[1792];
    uint32_t f0x700_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141287810_0) == 1796, "");

struct s_141287810_0;

int32_t sub_141287800(struct s_141287810_0 *a1, uint32_t a2);
int32_t sub_141287810(struct s_141287810_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
