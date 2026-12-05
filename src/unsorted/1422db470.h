#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1422db470_32 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[7];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422db470_32) == 92, "");

void sub_1422db470(uint32_t a1);

#ifdef __cplusplus
}
#endif
