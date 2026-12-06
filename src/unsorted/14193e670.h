#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14193e670_0 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[136];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193e670_0) == 220, "");

struct s_14193e670_0;

uint64_t sub_14193e670(struct s_14193e670_0 *a1);

#ifdef __cplusplus
}
#endif
