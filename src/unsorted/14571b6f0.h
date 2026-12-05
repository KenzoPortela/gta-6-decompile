#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14571b6f0_0 s_1400016d0_33
#define s_14571b6f0_33 s_1402e0870_1

struct s_14571b6f0_32 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14571b6f0_32) == 4224, "");

struct s_1400016d0_33;

extern uint8_t g_147bd178c;

int32_t sub_14571b6f0(struct s_14571b6f0_0 *a1);

#ifdef __cplusplus
}
#endif
