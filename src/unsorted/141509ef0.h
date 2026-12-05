#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141509ef0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509ef0_0) == 28, "");

struct s_141509ef0_0;

struct s_141509ef0_0 *sub_141509ef0(struct s_141509ef0_0 *a1);

#ifdef __cplusplus
}
#endif
