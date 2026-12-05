#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e4f2a0_34 s_14003d350_38

struct s_144e4f2a0_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e4f2a0_32) == 144, "");
struct s_144e4f2a0_33 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e4f2a0_33) == 272, "");

void *sub_144e4f2a0(uint32_t a1);

#ifdef __cplusplus
}
#endif
