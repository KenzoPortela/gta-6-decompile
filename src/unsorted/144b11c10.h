#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144b11c10_0 s_143a539d0_2

struct s_144b11c10_32 {
    uint8_t _pad_0x0[1568];
    uint64_t f0x620_64;
    uint64_t f0x628_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b11c10_32) == 1584, "");

struct s_143a539d0_2;

float sub_144b11c10(struct s_144b11c10_0 *a1, uint32_t a2, float a3, float a4);

#ifdef __cplusplus
}
#endif
