#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14151d0f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151d0f0_0) == 36, "");

struct s_14151d0f0_0;

struct s_14151d0f0_0 *sub_14151d0f0(struct s_14151d0f0_0 *a1);

#ifdef __cplusplus
}
#endif
