#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439acdd0_32 s_140001440_32

struct s_1439acdd0_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[87];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439acdd0_33) == 108, "");

void sub_1439acdd0(void *a1);

#ifdef __cplusplus
}
#endif
