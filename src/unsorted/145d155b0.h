#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145d155b0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[131142];
    uint64_t f0x20050_64;
    uint64_t f0x20058_64;
    uint32_t f0x20060_32;
    uint32_t f0x20064_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d155b0_0) == 131176, "");

struct s_145d155b0_0;

uint64_t sub_145d155b0(struct s_145d155b0_0 *a1, uint64_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
