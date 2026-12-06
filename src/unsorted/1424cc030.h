#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1424cc030_16 {
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[22];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint16_t f0x44_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424cc030_16) == 70, "");

struct s_1424cc030_16;

struct s_1424cc030_16 *sub_1424cc030(void);

#ifdef __cplusplus
}
#endif
