#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14196bb80_0 {
    uint16_t f0x0_16;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[69];
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[38];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196bb80_0) == 116, "");

struct s_14196bb80_0;

struct s_14196bb80_0 *sub_14196bb80(struct s_14196bb80_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
