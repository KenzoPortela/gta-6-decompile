#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420c0050_32 s_140001440_32
#define s_1420c0050_35 s_140073030_34
#define s_1420c0050_36 s_140067d10_33
#define s_144ecff10_0 s_140070340_32
#define s_140070340_32 s_140051d40_34

struct s_1420c0050_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420c0050_33) == 7864, "");
struct s_1420c0050_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[1264];
    uint32_t f0x510_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420c0050_34) == 1300, "");

struct s_140051d40_34;

int32_t sub_1420c0050(struct s_144ecff10_0 *a1);

#ifdef __cplusplus
}
#endif
