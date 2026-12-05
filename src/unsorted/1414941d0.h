#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414941d0_0 s_1400016d0_33
#define s_1414941d0_33 s_140876c60_33

struct s_1414941d0_32 {
    uint8_t _pad_0x0[7040];
    uint64_t f0x1b80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414941d0_32) == 7048, "");

struct s_1400016d0_33;

int32_t sub_1414941d0(struct s_1414941d0_0 *a1);

#ifdef __cplusplus
}
#endif
