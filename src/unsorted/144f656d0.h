#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f656d0_32 s_14006e6b0_0
#define s_144f656d0_0 s_1403c2530_0
#define s_144f656d0_33 s_140001550_33

struct s_144f65750_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[972];
    uint64_t f0x3d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f65750_32) == 984, "");

struct s_1403c2530_0;

uint64_t sub_144f656d0(struct s_144f656d0_0 *a1);
void *sub_144f65750(uint32_t a1);

#ifdef __cplusplus
}
#endif
