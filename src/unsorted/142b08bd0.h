#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142b08bd0_32 {
    uint8_t _pad_0x0[63072];
    uint32_t f0xf660_32;
    uint32_t f0xf664_32;
    uint64_t f0xf668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b08bd0_32) == 63088, "");

int32_t sub_142b08bd0(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
