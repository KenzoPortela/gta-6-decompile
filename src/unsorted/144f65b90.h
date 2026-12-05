#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144f65bb0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[56];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f65bb0_0) == 97, "");

struct s_144f65bb0_0;

int32_t sub_144f65b90(uint64_t a1, struct s_144f65bb0_0 *a2);
void sub_144f65bb0(struct s_144f65bb0_0 *a1);

#ifdef __cplusplus
}
#endif
