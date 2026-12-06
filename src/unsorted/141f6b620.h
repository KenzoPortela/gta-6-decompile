#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141f6b620_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f6b620_0) == 72, "");

struct s_141f6b620_0;

uint64_t sub_141f6b620(struct s_141f6b620_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
