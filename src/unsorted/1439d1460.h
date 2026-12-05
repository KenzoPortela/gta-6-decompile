#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1439d1460_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[248];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439d1460_32) == 276, "");

void sub_1439d1460(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
