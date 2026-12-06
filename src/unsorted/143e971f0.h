#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e971f0_32 s_143e971f0_16
#define s_1420a0320_0 s_1400016d0_33

struct s_143e971f0_16 {
    uint8_t _pad_0x0[22240];
    uint32_t f0x56e0_32;
    uint64_t f0x56e4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e971f0_16) == 22252, "");

struct s_1400016d0_33;

void sub_143e971f0(struct s_1420a0320_0 *a1);

#ifdef __cplusplus
}
#endif
