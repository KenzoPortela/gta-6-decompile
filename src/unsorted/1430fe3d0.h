#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1430fe3d0_0 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[25];
    uint8_t f0x71_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430fe3d0_0) == 114, "");

struct s_1430fe3d0_0;

void sub_1430fe3d0(struct s_1430fe3d0_0 *a1);

#ifdef __cplusplus
}
#endif
