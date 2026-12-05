#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420a8960_32 {
    uint8_t _pad_0x0[1780];
    uint32_t f0x6f4_32;
    uint8_t _pad_0x6f8[90];
    uint8_t f0x752_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420a8960_32) == 1875, "");

void sub_1420a8960(void);

#ifdef __cplusplus
}
#endif
