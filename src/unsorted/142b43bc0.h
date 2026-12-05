#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142b43bc0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[31];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b43bc0_0) == 52, "");

struct s_142b43bc0_0;

struct s_142b43bc0_0 *sub_142b43bc0(struct s_142b43bc0_0 *a1);

#ifdef __cplusplus
}
#endif
