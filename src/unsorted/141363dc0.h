#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141363dc0_33 s_140626330_35

struct s_141363dc0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141363dc0_32) == 48, "");

int32_t sub_141363dc0(uint32_t a1);

#ifdef __cplusplus
}
#endif
