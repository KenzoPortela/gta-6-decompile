#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143b97910_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint64_t f0x4_64;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b97910_0) == 14, "");

struct s_143b97910_0;

struct s_143b97910_0 *sub_143b97910(struct s_143b97910_0 *a1);

#ifdef __cplusplus
}
#endif
