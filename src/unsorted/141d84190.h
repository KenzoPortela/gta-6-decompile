#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d84190_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[81600];
    uint64_t f0x13ee0_64;
    uint64_t f0x13ee8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d84190_0) == 81648, "");

struct s_141d84190_0;

struct s_141d84190_0 *sub_141d84190(struct s_141d84190_0 *a1);

#ifdef __cplusplus
}
#endif
