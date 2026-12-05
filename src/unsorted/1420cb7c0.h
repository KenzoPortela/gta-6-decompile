#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420cb7c0_0 {
    uint8_t _pad_0x0[704];
    uint32_t f0x2c0_32;
    uint32_t f0x2c4_32;
    uint64_t f0x2c8_64;
    uint8_t _pad_0x2d0[1456];
    uint64_t f0x880_64;
    uint64_t f0x888_64;
    uint64_t f0x890_64;
    uint8_t _pad_0x898[248];
    uint64_t f0x990_64;
    uint8_t _pad_0x998[8];
    uint64_t f0x9a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420cb7c0_0) == 2472, "");
struct s_1420cb7c0_1 {
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
    uint8_t _pad_0x1c0[20];
    uint32_t f0x1d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420cb7c0_1) == 472, "");

struct s_1420cb7c0_0;
struct s_1420cb7c0_1;

void sub_1420cb7c0(struct s_1420cb7c0_0 *a1, struct s_1420cb7c0_1 *a2);

#ifdef __cplusplus
}
#endif
