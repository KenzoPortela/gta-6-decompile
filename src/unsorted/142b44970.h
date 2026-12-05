#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142b44970_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint64_t f0xc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b44970_0) == 20, "");

struct s_142b44970_0;

struct s_142b44970_0 *sub_142b44970(struct s_142b44970_0 *a1);

#ifdef __cplusplus
}
#endif
