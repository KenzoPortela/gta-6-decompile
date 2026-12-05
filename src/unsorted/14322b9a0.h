#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14322b9a0_0 {
    uint8_t _pad_0x0[196];
    uint8_t f0xc4_8;
    uint8_t _pad_0xc5[627];
    uint32_t f0x338_32;
    uint8_t _pad_0x33c[28];
    uint8_t f0x358_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14322b9a0_0) == 857, "");

struct s_14322b9a0_0;

int8_t sub_14322b9a0(struct s_14322b9a0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
