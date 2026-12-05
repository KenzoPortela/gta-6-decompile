#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142043930_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[64];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142043930_32) == 92, "");

uint64_t sub_142043930(uint32_t a1);

#ifdef __cplusplus
}
#endif
