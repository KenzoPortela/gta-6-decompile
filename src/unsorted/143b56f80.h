#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143b56f80_16 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint16_t f0x24_16;
    uint8_t _pad_0x26[2];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[16];
    uint32_t f0x3c_32;
    uint16_t f0x40_16;
    uint8_t _pad_0x42[34];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b56f80_16) == 104, "");

struct s_143b56f80_16;

struct s_143b56f80_16 *sub_143b56f80(void);

#ifdef __cplusplus
}
#endif
