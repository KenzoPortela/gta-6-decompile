#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b898a0_0 s_1403dd990_0

struct s_142b898a0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b898a0_1) == 49, "");

struct s_1403dd990_0;
struct s_142b898a0_1;

void sub_142b898a0(struct s_142b898a0_0 *a1, struct s_142b898a0_1 *a2);

#ifdef __cplusplus
}
#endif
