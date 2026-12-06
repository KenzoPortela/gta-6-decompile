#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1439d0860_16 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[51];
    uint64_t f0x44_64;
    uint8_t _pad_0x4c[196];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439d0860_16) == 276, "");

struct s_1439d0860_16;

struct s_1439d0860_16 *sub_1439d0860(uint8_t a1);

#ifdef __cplusplus
}
#endif
