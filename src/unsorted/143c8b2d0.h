#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c8b2d0_32 s_1402150f0_32
#define s_143c8b2d0_33 s_1402150f0_33

struct s_143c8b2d0_0 {
    uint8_t _pad_0x0[68792];
    uint32_t f0x10cb8_32;
    uint32_t f0x10cbc_32;
    uint64_t f0x10cc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c8b2d0_0) == 68808, "");

struct s_143c8b2d0_0;

uint64_t sub_143c8b2d0(struct s_143c8b2d0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
