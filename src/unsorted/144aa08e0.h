#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aa08e0_0 s_140007b80_0
#define s_144aa08e0_32 s_140001440_32
#define s_144aa08e0_34 s_1400f3720_54
#define s_144aa08e0_35 s_140049890_33
#define s_144aa08e0_36 s_140049890_34

struct s_144aa08e0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa08e0_33) == 24, "");

struct s_140007b80_0;

void sub_144aa08e0(struct s_144aa08e0_0 *a1, uint8_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
