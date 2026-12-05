#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c7fc00_32 s_140001440_34

struct s_144c7fc00_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c7fc00_0) == 16, "");
struct s_144c7fc00_33 {
    uint8_t _pad_0x0[331];
    uint8_t f0x14b_8;
    uint8_t _pad_0x14c[1];
    uint8_t f0x14d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c7fc00_33) == 334, "");

struct s_144c7fc00_0;

void sub_144c7fc00(struct s_144c7fc00_0 *a1);

#ifdef __cplusplus
}
#endif
