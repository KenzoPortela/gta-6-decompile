#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142853670_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[44];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142853670_32) == 68, "");

uint64_t sub_142853670(uint32_t a1);

#ifdef __cplusplus
}
#endif
