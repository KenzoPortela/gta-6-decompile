#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141ba8fd0_32 {
    uint8_t _pad_0x0[14];
    uint8_t f0xe_8;
    uint8_t _pad_0xf[5];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ba8fd0_32) == 24, "");

int8_t sub_141ba8fd0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
