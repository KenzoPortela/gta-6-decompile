#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14156dec0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4944];
    uint64_t f0x1360_64;
    uint8_t _pad_0x1368[32];
    uint64_t f0x1388_64;
    uint8_t _pad_0x1390[5732];
    uint32_t f0x29f4_32;
    uint64_t f0x29f8_64;
    uint8_t _pad_0x2a00[1040];
    uint8_t f0x2e10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156dec0_0) == 11793, "");

struct s_14156dec0_0;

void sub_14156dec0(struct s_14156dec0_0 *a1);

#ifdef __cplusplus
}
#endif
