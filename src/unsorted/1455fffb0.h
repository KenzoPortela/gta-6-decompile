#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455fffb0_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[14];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455fffb0_0) == 104, "");

struct s_1455fffb0_0;

struct s_1455fffb0_0 *sub_1455fffb0(struct s_1455fffb0_0 *a1, void *a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
