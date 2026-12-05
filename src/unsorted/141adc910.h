#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141adc910_0 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141adc910_0) == 32, "");

struct s_141adc910_0;

struct s_141adc910_0 *sub_141adc910(struct s_141adc910_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
