#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1428bceb0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[256];
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428bceb0_0) == 304, "");

struct s_1428bceb0_0;

int8_t sub_1428bceb0(struct s_1428bceb0_0 *a1);

#ifdef __cplusplus
}
#endif
