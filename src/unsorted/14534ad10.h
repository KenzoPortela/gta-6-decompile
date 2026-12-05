#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14534ad10_32 {
    uint8_t _pad_0x0[3648];
    uint64_t f0xe40_64;
    uint8_t _pad_0xe48[16];
    uint64_t f0xe58_64;
    uint8_t _pad_0xe60[33];
    uint8_t f0xe81_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14534ad10_32) == 3714, "");

int8_t sub_14534ad10(uint32_t a1);

#ifdef __cplusplus
}
#endif
