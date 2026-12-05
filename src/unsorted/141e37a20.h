#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141e37a20_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t f0x44_8;
    uint8_t f0x45_8;
    uint8_t f0x46_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e37a20_0) == 71, "");

struct s_141e37a20_0;

struct s_141e37a20_0 *sub_141e37a20(struct s_141e37a20_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9, uint8_t a10, uint8_t a11);

#ifdef __cplusplus
}
#endif
