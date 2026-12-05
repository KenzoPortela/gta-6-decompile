#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fda050_32 s_140001440_32
#define s_141fda050_34 s_140001440_34
#define s_141fda050_35 s_1400019e0_34

struct s_141fda050_33 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[25];
    uint8_t f0x69_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fda050_33) == 106, "");

void sub_141fda050(void);

#ifdef __cplusplus
}
#endif
