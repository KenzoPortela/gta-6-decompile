#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145eccd30_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[3];
    uint16_t f0x57_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eccd30_0) == 89, "");

struct s_145eccd30_0;

struct s_145eccd30_0 *sub_145eccd30(struct s_145eccd30_0 *a1);

#ifdef __cplusplus
}
#endif
