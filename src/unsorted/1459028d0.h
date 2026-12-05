#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1459028d0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[44];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459028d0_32) == 72, "");

int8_t sub_1459028d0(uint32_t a1);

#ifdef __cplusplus
}
#endif
