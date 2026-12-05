#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141bb68a0_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
    uint8_t f0x5a_8;
    uint8_t _pad_0x5b[1];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bb68a0_0) == 96, "");

struct s_141bb68a0_0;

struct s_141bb68a0_0 *sub_141bb68a0(struct s_141bb68a0_0 *a1);

#ifdef __cplusplus
}
#endif
