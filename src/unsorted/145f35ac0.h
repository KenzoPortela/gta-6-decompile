#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145f35ac0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f35ac0_0) == 24, "");

struct s_145f35ac0_0;

int32_t sub_145f35ac0(struct s_145f35ac0_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
