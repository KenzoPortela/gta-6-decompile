#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b67230_32 s_1400016d0_33

struct s_142b67230_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[80];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[588];
    uint8_t f0x320_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b67230_0) == 801, "");

struct s_142b67230_0;

int32_t sub_142b67230(struct s_142b67230_0 *a1);

#ifdef __cplusplus
}
#endif
