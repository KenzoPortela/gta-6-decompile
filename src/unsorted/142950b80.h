#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142950b80_0 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[32];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[58];
    uint8_t f0xce_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142950b80_0) == 207, "");

struct s_142950b80_0;

float sub_142950b80(struct s_142950b80_0 *a1);

#ifdef __cplusplus
}
#endif
