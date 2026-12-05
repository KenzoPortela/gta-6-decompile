#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142e51fb0_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e51fb0_0) == 33, "");

struct s_142e51fb0_0;

int32_t sub_142e51fb0(struct s_142e51fb0_0 *a1);

#ifdef __cplusplus
}
#endif
