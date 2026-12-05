#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1444465e0_0 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[32];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[200];
    uint32_t f0x12c_32;
    uint32_t f0x130_32;
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444465e0_0) == 312, "");

struct s_1444465e0_0;

void *sub_1444465e0(struct s_1444465e0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
