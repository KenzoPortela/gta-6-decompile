#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145960370_0 {
    uint8_t _pad_0x0[452];
    uint64_t f0x1c4_64;
    uint32_t f0x1cc_32;
    uint8_t f0x1d0_8;
    uint8_t _pad_0x1d1[3];
    uint32_t f0x1d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145960370_0) == 472, "");

struct s_145960370_0;

struct s_145960370_0 *sub_145960370(struct s_145960370_0 *a1);

#ifdef __cplusplus
}
#endif
