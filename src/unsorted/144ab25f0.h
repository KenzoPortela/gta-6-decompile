#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ab25f0_0 s_140007b80_0

struct s_144ab25f0_32 {
    uint8_t _pad_0x0[960];
    uint16_t f0x3c0_16;
    uint8_t _pad_0x3c2[1094];
    uint32_t f0x808_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab25f0_32) == 2060, "");

struct s_140007b80_0;

int8_t sub_144ab25f0(struct s_144ab25f0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
