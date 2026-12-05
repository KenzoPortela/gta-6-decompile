#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141672d20_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint16_t f0x24_16;
    uint8_t _pad_0x26[2];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141672d20_0) == 44, "");

struct s_141672d20_0;

struct s_141672d20_0 *sub_141672d20(struct s_141672d20_0 *a1);

#ifdef __cplusplus
}
#endif
