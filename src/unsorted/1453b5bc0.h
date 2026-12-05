#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1453b5bc0_0 {
    uint8_t _pad_0x0[196];
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[4];
    uint32_t f0xd4_32;
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[4];
    uint32_t f0xe4_32;
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[4];
    uint32_t f0xf4_32;
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453b5bc0_0) == 256, "");

struct s_1453b5bc0_0;

void sub_1453b5bc0(struct s_1453b5bc0_0 *a1);

#ifdef __cplusplus
}
#endif
