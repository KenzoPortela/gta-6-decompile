#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f600c0_0 s_1400016d0_33
#define s_144f600c0_33 s_14006aff0_33

struct s_144f600c0_32 {
    uint8_t _pad_0x0[772];
    uint32_t f0x304_32;
    uint64_t f0x308_64;
    uint8_t _pad_0x310[392];
    uint64_t f0x498_64;
    uint16_t f0x4a0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f600c0_32) == 1186, "");

struct s_1400016d0_33;

uint64_t sub_144f600c0(struct s_144f600c0_0 *a1);

#ifdef __cplusplus
}
#endif
