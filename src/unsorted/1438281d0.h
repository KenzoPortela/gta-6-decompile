#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438281d0_0 s_1400016d0_33
#define s_1438281d0_32 s_14047a810_16
#define s_1438281d0_33 s_1438281d0_16

struct s_1438281d0_16 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[780];
    uint32_t f0x31c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438281d0_16) == 800, "");

struct s_1400016d0_33;

void sub_1438281d0(struct s_1438281d0_0 *a1);

#ifdef __cplusplus
}
#endif
