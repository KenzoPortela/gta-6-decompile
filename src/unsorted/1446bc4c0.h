#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1446bc4c0_32 {
    uint8_t _pad_0x0[61];
    uint8_t f0x3d_8;
    uint8_t _pad_0x3e[1182];
    uint32_t f0x4dc_32;
    uint32_t f0x4e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446bc4c0_32) == 1252, "");

void sub_1446bc4c0(uint32_t a1);

#ifdef __cplusplus
}
#endif
