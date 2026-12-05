#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144f82000_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[320];
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[9];
    uint8_t f0x155_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f82000_0) == 342, "");

struct s_144f82000_0;

uint64_t sub_144f82000(struct s_144f82000_0 *a1);

#ifdef __cplusplus
}
#endif
