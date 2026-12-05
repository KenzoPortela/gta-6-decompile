#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14415d3f0_0 {
    uint8_t _pad_0x0[896];
    uint32_t f0x380_32;
    uint32_t f0x384_32;
    uint32_t f0x388_32;
    uint32_t f0x38c_32;
    uint32_t f0x390_32;
    uint32_t f0x394_32;
    uint32_t f0x398_32;
    uint32_t f0x39c_32;
    uint32_t f0x3a0_32;
    uint32_t f0x3a4_32;
    uint32_t f0x3a8_32;
    uint32_t f0x3ac_32;
    uint32_t f0x3b0_32;
    uint32_t f0x3b4_32;
    uint32_t f0x3b8_32;
    uint32_t f0x3bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14415d3f0_0) == 960, "");

struct s_14415d3f0_0;

uint128_t sub_14415d3f0(struct s_14415d3f0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
