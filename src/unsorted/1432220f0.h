#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1432220f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432220f0_0) == 56, "");

struct s_1432220f0_0;

uint64_t sub_1432220f0(struct s_1432220f0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
