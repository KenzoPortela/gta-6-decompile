#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429e79d0_33 s_140050480_35
#define s_1429e79d0_34 s_14005bce0_47

struct s_1429e79d0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429e79d0_32) == 36, "");

void sub_1429e79d0(uint32_t a1);

#ifdef __cplusplus
}
#endif
