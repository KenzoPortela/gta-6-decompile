#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14245c3d0_0 {
    uint8_t _pad_0x0[676];
    uint32_t f0x2a4_32;
    uint64_t f0x2a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14245c3d0_0) == 688, "");

struct s_14245c3d0_0;

uint64_t sub_14245c3d0(struct s_14245c3d0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
