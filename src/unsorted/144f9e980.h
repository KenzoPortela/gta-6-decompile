#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f9e980_0 s_140034d40_0

struct s_144f9e980_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f9e980_32) == 32, "");

struct s_140034d40_0;
#define s_144f9eff0_1 class_14667eb80
struct class_14667eb80;

void sub_144f9e980(struct s_144f9e980_0 *a1, uint32_t a2, struct s_144f9eff0_1 *a3);

#ifdef __cplusplus
}
#endif
