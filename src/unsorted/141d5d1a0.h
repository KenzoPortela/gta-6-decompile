#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d5d1a0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[264];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[76];
    uint64_t f0x160_64;
    uint8_t _pad_0x168[92];
    uint32_t f0x1c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d5d1a0_0) == 456, "");

struct s_141d5d1a0_0;

int8_t sub_141d5d1a0(struct s_141d5d1a0_0 *a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
