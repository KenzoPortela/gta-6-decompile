#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141621250_0 {
    uint8_t _pad_0x0[4820];
    uint32_t f0x12d4_32;
    uint8_t _pad_0x12d8[8];
    uint32_t f0x12e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621250_0) == 4836, "");

struct s_141621250_0;

__regs_t sub_141621250(struct s_141621250_0 *a1);

#ifdef __cplusplus
}
#endif
