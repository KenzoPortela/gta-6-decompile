#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d5b6a0_0 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d5b6a0_0) == 42, "");

struct s_141d5b6a0_0;

uint64_t sub_141d5b6a0(struct s_141d5b6a0_0 *a1, void *a2, void *a3, uint16_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
