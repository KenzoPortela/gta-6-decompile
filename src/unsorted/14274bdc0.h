#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14274bdc0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[304];
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14274bdc0_0) == 332, "");

struct s_14274bdc0_0;

void sub_14274bdc0(struct s_14274bdc0_0 *a1);

#ifdef __cplusplus
}
#endif
