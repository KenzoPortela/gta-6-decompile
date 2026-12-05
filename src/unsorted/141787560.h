#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141787560_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[32];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[35];
    uint64_t f0x64_64;
    uint16_t f0x6c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141787560_0) == 110, "");

struct s_141787560_0;

struct s_141787560_0 *sub_141787560(struct s_141787560_0 *a1);

#ifdef __cplusplus
}
#endif
