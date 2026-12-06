#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d048c0_32 s_1400720b0_37
#define s_144d1a1d0_1 s_140ea9c60_2

struct s_144d048c0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d048c0_2) == 24, "");

struct s_144d048c0_2;
struct s_140ea9c60_2;

uint64_t sub_144d048c0(uint64_t a1, uint64_t a2, struct s_144d048c0_2 *a3, struct s_144d1a1d0_1 *a4);

#ifdef __cplusplus
}
#endif
