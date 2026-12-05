#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1440fb6a0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[6];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440fb6a0_0) == 81, "");

struct s_1440fb6a0_0;

uint64_t sub_1440fb6a0(struct s_1440fb6a0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
