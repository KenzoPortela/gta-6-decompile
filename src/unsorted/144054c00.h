#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144054c00_16 {
    uint8_t _pad_0x0[152];
    uint16_t f0x98_16;
    uint8_t f0x9a_8;
    uint8_t _pad_0x9b[1];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144054c00_16) == 160, "");

struct s_144054c00_16;

struct s_144054c00_16 *sub_144054c00(void);

#ifdef __cplusplus
}
#endif
