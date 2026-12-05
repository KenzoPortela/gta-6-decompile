#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420281d0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t f0x1a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420281d0_0) == 27, "");

struct s_1420281d0_0;

struct s_1420281d0_0 *sub_1420281d0(struct s_1420281d0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
