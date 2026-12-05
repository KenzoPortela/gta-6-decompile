#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141f87b20_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[216];
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[16];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[19];
    uint8_t f0x13b_8;
    uint8_t _pad_0x13c[4];
    uint8_t f0x140_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f87b20_0) == 321, "");

struct s_141f87b20_0;

void sub_141f87b20(struct s_141f87b20_0 *a1);

#ifdef __cplusplus
}
#endif
