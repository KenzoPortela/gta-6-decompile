#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ecc3e0_3 s_14005c400_32

struct s_144ecc3a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ecc3a0_0) == 16, "");
struct s_144ecc3a0_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[24];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ecc3a0_32) == 176, "");

struct s_144ecc3a0_0;
struct s_14005c400_32;

void sub_144ecc3a0(struct s_144ecc3a0_0 *a1, struct s_144ecc3e0_3 *a2);

#ifdef __cplusplus
}
#endif
