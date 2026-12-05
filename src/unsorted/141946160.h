#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141946160_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[104];
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141946160_0) == 141, "");

struct s_141946160_0;

struct s_141946160_0 *sub_141946160(struct s_141946160_0 *a1);

#ifdef __cplusplus
}
#endif
