#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455d3fc0_0 s_144838b90_0
#define s_1455d3fc0_32 s_144838b90_34
#define s_1455d3fc0_33 s_140014c60_34

struct s_1455d3fc0_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455d3fc0_2) == 68, "");

struct s_144838b90_0;
struct s_1455d3fc0_2;

void sub_1455d3fc0(struct s_1455d3fc0_0 *a1, uint64_t a2, struct s_1455d3fc0_2 *a3);

#ifdef __cplusplus
}
#endif
