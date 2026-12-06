#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d59ae0_34 s_14041fc70_0
#define s_144d59ae0_32 s_14000b810_32
#define s_144d59ae0_33 s_140adf960_34

struct s_144d59ae0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d59ae0_2) == 24, "");

struct s_144d59ae0_2;

uint64_t sub_144d59ae0(uint64_t a1, uint64_t a2, struct s_144d59ae0_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
