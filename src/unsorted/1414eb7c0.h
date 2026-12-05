#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1414eb7c0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[20];
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414eb7c0_0) == 61, "");

struct s_1414eb7c0_0;

void sub_1414eb7c0(struct s_1414eb7c0_0 *a1);

#ifdef __cplusplus
}
#endif
