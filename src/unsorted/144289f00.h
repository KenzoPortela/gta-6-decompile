#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144289f00_16 {
    uint8_t _pad_0x0[84];
    uint64_t f0x54_64;
    uint8_t _pad_0x5c[4];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144289f00_16) == 97, "");

struct s_144289f00_16;

struct s_144289f00_16 *sub_144289f00(void);

#ifdef __cplusplus
}
#endif
