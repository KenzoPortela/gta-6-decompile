#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144be97f0_0 s_14007c4d0_32
#define s_144be97f0_1 s_140052c00_37
#define s_144be97f0_32 s_1401ee7c0_32
#define s_144be97f0_34 s_14004d130_35

struct s_144be97f0_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[8];
    uint64_t f0x8a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144be97f0_33) == 2224, "");

struct s_14007c4d0_32;
struct s_140052c00_37;

void sub_144be97f0(struct s_144be97f0_0 *a1, struct s_144be97f0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
