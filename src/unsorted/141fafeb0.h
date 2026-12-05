#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fafeb0_32 s_1403fa1c0_38

struct s_141fafeb0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fafeb0_0) == 72, "");

struct s_141fafeb0_0;

int8_t sub_141fafeb0(struct s_141fafeb0_0 *a1);

#ifdef __cplusplus
}
#endif
