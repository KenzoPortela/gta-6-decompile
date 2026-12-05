#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144488ba0_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144488ba0_0) == 32, "");

struct s_144488ba0_0;

int16_t sub_144488ba0(struct s_144488ba0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
