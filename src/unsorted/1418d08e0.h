#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e6e530_1 s_1400704c0_1

struct s_1418d08e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d08e0_0) == 18, "");

struct s_1418d08e0_0;
struct s_1400704c0_1;

uint64_t sub_1418d08e0(struct s_1418d08e0_0 *a1, struct s_144e6e530_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
