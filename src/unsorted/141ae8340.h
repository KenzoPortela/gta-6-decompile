#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141ae8340_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[2];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[32];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae8340_0) == 120, "");

struct s_141ae8340_0;

struct s_141ae8340_0 *sub_141ae8340(struct s_141ae8340_0 *a1);

#ifdef __cplusplus
}
#endif
