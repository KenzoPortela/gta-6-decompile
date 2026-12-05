#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455bc7b0_0 {
    uint8_t _pad_0x0[2320];
    uint32_t f0x910_32;
    uint8_t _pad_0x914[60];
    uint32_t f0x950_32;
    uint8_t _pad_0x954[60];
    uint32_t f0x990_32;
    uint8_t _pad_0x994[60];
    uint32_t f0x9d0_32;
    uint8_t _pad_0x9d4[60];
    uint32_t f0xa10_32;
    uint32_t f0xa14_32;
    uint32_t f0xa18_32;
    uint32_t f0xa1c_32;
    uint32_t f0xa20_32;
    uint32_t f0xa24_32;
    uint32_t f0xa28_32;
    uint32_t f0xa2c_32;
    uint32_t f0xa30_32;
    uint32_t f0xa34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455bc7b0_0) == 2616, "");

struct s_1455bc7b0_0;

void sub_1455bc7b0(struct s_1455bc7b0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
