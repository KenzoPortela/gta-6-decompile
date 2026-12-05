#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ede8d0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[16];
    uint64_t f0x3c_64;
    uint8_t _pad_0x44[16];
    uint64_t f0x54_64;
    uint8_t _pad_0x5c[16];
    uint64_t f0x6c_64;
    uint8_t _pad_0x74[16];
    uint64_t f0x84_64;
    uint8_t _pad_0x8c[16];
    uint64_t f0x9c_64;
    uint8_t _pad_0xa4[3];
    uint8_t f0xa7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ede8d0_0) == 168, "");

struct s_145ede8d0_0;

struct s_145ede8d0_0 *sub_145ede8d0(struct s_145ede8d0_0 *a1);

#ifdef __cplusplus
}
#endif
