#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412672a0_32 s_14004cb50_0

struct s_1412672a0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64;
    uint16_t f0x78_16;
    uint8_t _pad_0x7a[168];
    uint8_t f0x122_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412672a0_33) == 291, "");

void *sub_1412672a0(uint16_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
