#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420588e0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[18];
    uint8_t f0x22_8;
    uint8_t _pad_0x23[5];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420588e0_32) == 48, "");

int8_t sub_1420588e0(uint32_t a1);

#ifdef __cplusplus
}
#endif
