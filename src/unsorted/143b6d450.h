#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143b6d450_0 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[184];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b6d450_0) == 216, "");

struct s_143b6d450_0;

uint64_t sub_143b6d450(struct s_143b6d450_0 *a1);

#ifdef __cplusplus
}
#endif
