#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437ed8e0_32 s_1400016d0_33
#define s_1437ed8e0_0 s_142d7d580_45
#define s_1437ed8e0_34 s_1400cb1a0_38

struct s_1437ed8e0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[348];
    uint32_t f0x16c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437ed8e0_33) == 368, "");

struct s_142d7d580_45;

void sub_1437ed8e0(struct s_1437ed8e0_0 *a1);

#ifdef __cplusplus
}
#endif
