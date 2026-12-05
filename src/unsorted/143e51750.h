#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e51750_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[68];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e51750_0) == 108, "");

struct s_143e51750_0;

struct s_143e51750_0 *sub_143e51750(struct s_143e51750_0 *a1);

#ifdef __cplusplus
}
#endif
