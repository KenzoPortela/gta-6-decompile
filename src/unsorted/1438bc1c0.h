#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1438bc1c0_32 {
    uint8_t _pad_0x0[220];
    uint8_t f0xdc_8;
    uint8_t _pad_0xdd[79];
    uint8_t f0x12c_8;
    uint8_t f0x12d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438bc1c0_32) == 302, "");

uint64_t sub_1438bc1c0(void *a1);

#ifdef __cplusplus
}
#endif
