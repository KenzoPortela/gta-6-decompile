#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1437e7d00_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[131];
    uint8_t f0x93_8;
    uint8_t _pad_0x94[1];
    uint8_t f0x95_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437e7d00_0) == 150, "");

struct s_1437e7d00_0;

int8_t sub_1437e7d00(struct s_1437e7d00_0 *a1);

#ifdef __cplusplus
}
#endif
