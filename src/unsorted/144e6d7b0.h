#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e6d7b0_1 s_140005030_32

struct s_144e6d7b0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e6d7b0_0) == 72, "");

struct s_144e6d7b0_0;
struct s_140005030_32;

void sub_144e6d7b0(struct s_144e6d7b0_0 *a1, struct s_144e6d7b0_1 *a2);

#ifdef __cplusplus
}
#endif
