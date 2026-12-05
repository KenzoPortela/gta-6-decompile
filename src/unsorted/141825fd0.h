#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141825fd0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141825fd0_0) == 25, "");

struct s_141825fd0_0;

struct s_141825fd0_0 *sub_141825fd0(struct s_141825fd0_0 *a1);

#ifdef __cplusplus
}
#endif
