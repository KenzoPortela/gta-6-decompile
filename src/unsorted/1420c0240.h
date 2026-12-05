#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420c0240_32 s_140001440_32
#define s_1420c0240_35 s_140073030_34
#define s_1420c0240_36 s_140067d10_33
#define s_144ecff10_0 s_140070340_32
#define s_140070340_32 s_140051d40_34

struct s_1420c0240_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420c0240_33) == 7864, "");
struct s_1420c0240_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1276];
    uint32_t f0x50c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420c0240_34) == 1296, "");

struct s_140051d40_34;

int32_t sub_1420c0240(struct s_144ecff10_0 *a1);

#ifdef __cplusplus
}
#endif
