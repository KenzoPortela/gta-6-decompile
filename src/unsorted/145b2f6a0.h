#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b2f6a0_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b2f6a0_0) == 40, "");

struct s_145b2f6a0_0;

extern uint32_t g_14a02e238;

void sub_145b2f6a0(struct s_145b2f6a0_0 *a1);

#ifdef __cplusplus
}
#endif
