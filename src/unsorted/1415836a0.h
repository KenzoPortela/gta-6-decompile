#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1415836a0_0 {
    uint8_t _pad_0x0[644];
    uint32_t f0x284_32;
    uint64_t f0x288_64;
    uint8_t _pad_0x290[73];
    uint8_t f0x2d9_8;
    uint8_t f0x2da_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415836a0_0) == 731, "");
struct s_1415836a0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[151];
    uint8_t f0xa3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415836a0_32) == 164, "");

struct s_1415836a0_0;

uint64_t sub_1415836a0(struct s_1415836a0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
