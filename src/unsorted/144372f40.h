#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144372f40_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[19];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144372f40_0) == 48, "");

struct s_144372f40_0;

float sub_144372f40(struct s_144372f40_0 *a1, float a2, void *a3);

#ifdef __cplusplus
}
#endif
