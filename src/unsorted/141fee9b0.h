#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fee9b0_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[52339];
    uint32_t f0xcc84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fee9b0_32) == 52360, "");

int32_t sub_141fee9b0(uint32_t a1);

#ifdef __cplusplus
}
#endif
