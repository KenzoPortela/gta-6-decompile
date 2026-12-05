#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14211cbe0_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[30];
    uint16_t f0x56_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14211cbe0_32) == 88, "");

struct s_144da2980_0;

int16_t sub_14211cbe0(struct s_144da2980_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
