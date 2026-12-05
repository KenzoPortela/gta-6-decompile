#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144de78d0_32 s_140018740_0
#define s_144de78d0_0 s_140001550_33
#define s_144de78d0_33 s_140001440_34
#define s_144de7c00_0 s_1400554e0_0

struct s_144de78d0_34 {
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[89];
    uint8_t f0xed_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144de78d0_34) == 238, "");

struct s_140001550_33;
struct s_1400554e0_0;

void sub_144de78d0(struct s_144de78d0_0 *a1);
struct s_144de7c00_0 *sub_144de7c00(struct s_144de7c00_0 *a1);

#ifdef __cplusplus
}
#endif
