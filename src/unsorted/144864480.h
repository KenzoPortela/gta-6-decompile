#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144864480_1 s_140051d40_34
#define s_144864480_32 s_140036d30_32
#define s_144864480_33 s_140007210_32
#define s_144864480_34 s_1400019e0_34

struct s_144864480_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144864480_0) == 16, "");

struct s_144864480_0;
struct s_140051d40_34;

uint64_t sub_144864480(struct s_144864480_0 *a1, struct s_144864480_1 *a2);

#ifdef __cplusplus
}
#endif
