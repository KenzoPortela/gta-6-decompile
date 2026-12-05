#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141f7f230_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[39];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[36];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f7f230_0) == 136, "");

struct s_141f7f230_0;

struct s_141f7f230_0 *sub_141f7f230(struct s_141f7f230_0 *a1);

#ifdef __cplusplus
}
#endif
