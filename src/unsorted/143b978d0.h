#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143b978d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b978d0_0) == 32, "");

struct s_143b978d0_0;

struct s_143b978d0_0 *sub_143b978d0(struct s_143b978d0_0 *a1);

#ifdef __cplusplus
}
#endif
