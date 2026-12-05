#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143c2b660_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c2b660_32) == 56, "");

int8_t sub_143c2b640(uint64_t a1, uint32_t a2);
uint64_t sub_143c2b660(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
