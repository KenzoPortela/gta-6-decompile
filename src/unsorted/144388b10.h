#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144388b10_0 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144388b10_0) == 64, "");

struct s_144388b10_0;

uint64_t sub_144388b10(struct s_144388b10_0 *a1);

#ifdef __cplusplus
}
#endif
