#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14526fd00_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[29];
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14526fd00_0) == 58, "");

struct s_14526fd00_0;

uint128_t sub_14526fd00(struct s_14526fd00_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
