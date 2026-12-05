#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144f62e00_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[184];
    uint8_t f0x110_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f62e00_0) == 273, "");

struct s_144f62e00_0;

struct s_144f62e00_0 *sub_144f62e00(struct s_144f62e00_0 *a1);

#ifdef __cplusplus
}
#endif
