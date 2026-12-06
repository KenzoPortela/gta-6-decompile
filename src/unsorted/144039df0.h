#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144039df0_3 s_1406ff280_3
#define s_144039df0_1 s_14004d0b0_0

struct s_144039df0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144039df0_0) == 44, "");

struct s_1406fedf0_0;
struct s_144039df0_0;
struct s_14004d0b0_0;
struct s_1406ff280_3;

uint64_t sub_144039df0(struct s_144039df0_0 *a1, struct s_144039df0_1 *a2, struct s_1406fedf0_0 *a3, struct s_144039df0_3 *a4);

#ifdef __cplusplus
}
#endif
