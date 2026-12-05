#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143d20980_0 {
    uint8_t _pad_0x0[248];
    uint16_t f0xf8_16;
    uint8_t _pad_0xfa[34];
    uint64_t f0x11c_64;
    uint32_t f0x124_32;
    uint64_t f0x128_64;
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d20980_0) == 308, "");

struct s_143d20980_0;

void sub_143d20980(struct s_143d20980_0 *a1);

#ifdef __cplusplus
}
#endif
