#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b1d420_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b1d420_0) == 44, "");

struct s_141b1d420_0;

struct s_141b1d420_0 *sub_141b1d420(struct s_141b1d420_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
