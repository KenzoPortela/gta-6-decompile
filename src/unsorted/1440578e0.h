#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1440578e0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[54];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[84];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440578e0_32) == 184, "");

void sub_1440578e0(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
