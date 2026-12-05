#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1457d3d60_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[14];
    uint16_t f0x96_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457d3d60_0) == 152, "");

struct s_1457d3d60_0;

struct s_1457d3d60_0 *sub_1457d3d60(struct s_1457d3d60_0 *a1);

#ifdef __cplusplus
}
#endif
