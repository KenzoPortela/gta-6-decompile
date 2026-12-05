#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a98260_1 s_141a98260_0

struct s_141a98260_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[64];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[56];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a98260_0) == 288, "");

struct s_141a98260_0;
struct s_141a98260_0;

struct s_141a98260_0 *sub_141a98260(struct s_141a98260_0 *a1, struct s_141a98260_1 *a2);

#ifdef __cplusplus
}
#endif
