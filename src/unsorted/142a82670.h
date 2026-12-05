#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a82670_32 s_140cb24c0_0

struct s_142a82670_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[328];
    uint32_t f0x1c0_32;
    uint32_t f0x1c4_32;
    uint64_t f0x1c8_64;
    uint32_t f0x1d0_32;
    uint32_t f0x1d4_32;
    uint8_t _pad_0x1d8[8];
    uint32_t f0x1e0_32;
    uint32_t f0x1e4_32;
    uint8_t _pad_0x1e8[12];
    uint32_t f0x1f4_32;
    uint16_t f0x1f8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a82670_0) == 506, "");

struct s_142a82670_0;

void sub_142a82670(struct s_142a82670_0 *a1);

#ifdef __cplusplus
}
#endif
