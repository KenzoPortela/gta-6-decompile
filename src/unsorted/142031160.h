#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142031160_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
    uint8_t _pad_0x5a[2];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[16];
    uint64_t f0x70_64;
    uint16_t f0x78_16;
    uint8_t _pad_0x7a[2];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[16];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142031160_32) == 148, "");

void sub_142031160(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
