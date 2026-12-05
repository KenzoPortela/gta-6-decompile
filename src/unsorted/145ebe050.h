#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ebe050_0 {
    uint8_t _pad_0x0[132];
    uint64_t f0x84_64;
    uint32_t f0x8c_32;
    uint16_t f0x90_16;
    uint8_t f0x92_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ebe050_0) == 147, "");

struct s_145ebe050_0;

extern const v256_t g_1461631c0;

uint128_t sub_145ebe050(struct s_145ebe050_0 *a1);

#ifdef __cplusplus
}
#endif
