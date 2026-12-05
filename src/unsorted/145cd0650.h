#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145cd0650_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[144];
    uint8_t f0x94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cd0650_32) == 149, "");

void sub_145cd0650(uint8_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
