#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143c60800_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[1440];
    uint64_t f0x5a8_64;
    uint32_t f0x5b0_32;
    uint8_t f0x5b4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c60800_0) == 1461, "");

struct s_143c60800_0;

uint64_t sub_143c60800(struct s_143c60800_0 *a1);

#ifdef __cplusplus
}
#endif
