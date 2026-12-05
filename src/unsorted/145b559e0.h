#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b559e0_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[36];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[8];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[8];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[8];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b559e0_0) == 128, "");

struct s_145b559e0_0;

struct s_145b559e0_0 *sub_145b559e0(struct s_145b559e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
