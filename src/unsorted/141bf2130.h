#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141bf2130_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[16];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf2130_0) == 152, "");

struct s_141bf2130_0;

void sub_141bf2130(struct s_141bf2130_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
