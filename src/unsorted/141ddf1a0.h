#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141ddf1a0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[2];
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ddf1a0_32) == 36, "");

extern uint16_t g_14ab72f0a;

void sub_141ddf1a0(void);

#ifdef __cplusplus
}
#endif
