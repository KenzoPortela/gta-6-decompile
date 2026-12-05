#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143d6a670_0 {
    uint8_t _pad_0x0[1660];
    uint32_t f0x67c_32;
    uint32_t f0x680_32;
    uint32_t f0x684_32;
    uint8_t _pad_0x688[44];
    uint64_t f0x6b4_64;
    uint8_t _pad_0x6bc[4];
    uint64_t f0x6c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d6a670_0) == 1736, "");

struct s_143d6a670_0;

uint64_t sub_143d6a670(struct s_143d6a670_0 *a1);

#ifdef __cplusplus
}
#endif
