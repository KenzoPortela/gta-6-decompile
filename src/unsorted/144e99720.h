#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144e99720_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16392];
    uint64_t f0x4018_64;
    uint64_t f0x4020_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e99720_2) == 16424, "");
struct s_144e99720_32 {
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[7];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e99720_32) == 64, "");

struct s_144e99720_2;

void sub_144e99720(uint64_t a1, uint64_t a2, struct s_144e99720_2 *a3);

#ifdef __cplusplus
}
#endif
