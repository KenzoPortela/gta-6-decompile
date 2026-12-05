#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14249f9f0_32 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint16_t f0x100_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14249f9f0_32) == 258, "");

uint64_t sub_14249f9f0(uint32_t a1);

#ifdef __cplusplus
}
#endif
