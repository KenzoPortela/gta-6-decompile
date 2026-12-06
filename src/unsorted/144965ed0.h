#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144965ed0_0 s_1400f9c40_32

struct s_144965ee0_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144965ee0_16) == 24, "");
struct s_144965ee0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144965ee0_32) == 12, "");

struct s_1400f9c40_32;
struct s_144965ee0_16;

void sub_144965ed0(struct s_144965ed0_0 *a1, uint8_t a2);
struct s_144965ee0_16 *sub_144965ee0(void *a1);

#ifdef __cplusplus
}
#endif
