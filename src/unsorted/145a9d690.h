#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a9d690_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t f0x34_8;
    uint8_t _pad_0x35[3];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t f0x44_8;
    uint8_t _pad_0x45[3];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t f0x58_8;
    uint8_t _pad_0x59[3];
    uint32_t f0x5c_32;
    uint8_t f0x60_8;
    uint8_t _pad_0x61[3];
    uint64_t f0x64_64;
    uint64_t f0x6c_64;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[24];
    uint32_t f0x90_32;
    uint64_t f0x94_64;
    uint32_t f0x9c_32;
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[3];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint8_t f0xc0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a9d690_0) == 193, "");

struct s_145a9d690_0;

extern const v256_t g_146166bc0;

struct s_145a9d690_0 *sub_145a9d690(struct s_145a9d690_0 *a1);

#ifdef __cplusplus
}
#endif
