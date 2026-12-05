#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142a82e40_0 {
    uint8_t _pad_0x0[448];
    uint32_t f0x1c0_32;
    uint32_t f0x1c4_32;
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[45];
    uint16_t f0x1fd_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a82e40_0) == 511, "");

struct s_142a82e40_0;

void sub_142a82e40(struct s_142a82e40_0 *a1);

#ifdef __cplusplus
}
#endif
