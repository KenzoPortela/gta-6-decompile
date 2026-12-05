#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1449788e0_0 s_14019e4e0_0

struct s_1449788e0_32 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t f0x44_8;
    uint8_t _pad_0x45[3];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449788e0_32) == 80, "");

struct s_14019e4e0_0;

void sub_1449788e0(struct s_1449788e0_0 *a1);

#ifdef __cplusplus
}
#endif
