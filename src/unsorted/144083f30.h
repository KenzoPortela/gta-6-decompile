#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144083f30_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144083f30_0) == 32, "");

struct class_14659e790;
struct s_144083f30_0;

struct class_14659e790 *sub_144083f30(struct s_144083f30_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
