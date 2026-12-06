#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144722fe0_33 s_140736230_50

struct s_144722fe0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144722fe0_0) == 24, "");
struct s_144722fe0_32 {
    uint8_t _pad_0x0[220];
    uint8_t f0xdc_8;
    uint8_t _pad_0xdd[1411];
    uint16_t f0x660_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144722fe0_32) == 1634, "");

struct s_144722fe0_0;

int32_t sub_144722fe0(struct s_144722fe0_0 *a1);

#ifdef __cplusplus
}
#endif
