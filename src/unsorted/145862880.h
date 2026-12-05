#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145862880_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[12];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145862880_0) == 120, "");

struct s_145862880_0;

struct s_145862880_0 *sub_145862880(struct s_145862880_0 *a1);

#ifdef __cplusplus
}
#endif
