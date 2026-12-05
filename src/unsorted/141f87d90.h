#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f87d90_1 s_1418a5250_32
#define s_141f87d90_32 s_140007b80_0

struct s_141f87d90_2 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f87d90_2) == 16, "");

struct s_1418a5250_32;
struct s_141f87d90_2;

void sub_141f87d90(uint32_t a1, struct s_141f87d90_1 *a2, struct s_141f87d90_2 *a3);

#ifdef __cplusplus
}
#endif
