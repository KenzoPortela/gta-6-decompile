#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e67a10_0 s_140004ce0_1
#define s_144e67a10_32 s_140268fb0_1
#define s_144e67a10_34 s_140019720_34
#define s_144e67a10_35 s_140450750_35
#define s_144e67a10_36 s_140006c10_32
#define s_144da28d0_16 s_14001a000_35

struct s_144e67a10_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[148];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[4];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e67a10_33) == 168, "");

struct s_14001a000_35;
struct s_140004ce0_1;

extern uint64_t g_14ab43340;

struct s_144da28d0_16 *sub_144e67a10(struct s_144e67a10_0 *a1);

#ifdef __cplusplus
}
#endif
