#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d65d30_0 {
    uint8_t _pad_0x0[2592];
    uint32_t f0xa20_32;
    uint8_t _pad_0xa24[4];
    uint64_t f0xa28_64;
    uint64_t f0xa30_64;
    uint32_t f0xa38_32;
    uint8_t _pad_0xa3c[8];
    uint32_t f0xa44_32;
    uint16_t f0xa48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d65d30_0) == 2634, "");

struct s_141d65d30_0;

struct s_141d65d30_0 *sub_141d65d30(struct s_141d65d30_0 *a1);

#ifdef __cplusplus
}
#endif
