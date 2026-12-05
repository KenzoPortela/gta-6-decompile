#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144961f40_0 s_14023f840_38
#define s_1449620c0_0 s_140095400_0

struct s_1449620c0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449620c0_32) == 24, "");

struct s_14023f840_38;
struct s_140095400_0;

uint128_t sub_144961f40(struct s_144961f40_0 *a1, void *a2);
void sub_1449620c0(struct s_1449620c0_0 *a1);

#ifdef __cplusplus
}
#endif
