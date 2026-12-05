#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f38c30_33 s_141cb93a0_33
#define s_144f38c30_34 s_141cb93a0_33

struct s_144f38c30_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f38c30_32) == 104, "");

int32_t sub_144f38c30(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
