#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1421c71d0_1 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[84];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421c71d0_1) == 225, "");
struct s_1421c71d0_32 {
    uint8_t _pad_0x0[1488];
    uint32_t f0x5d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421c71d0_32) == 1492, "");

struct s_1421c71d0_1;

int8_t sub_1421c71d0(void *a1, struct s_1421c71d0_1 *a2);

#ifdef __cplusplus
}
#endif
