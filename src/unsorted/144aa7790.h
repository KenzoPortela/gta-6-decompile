#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aa7790_0 s_140007b80_0
#define s_144aa7790_32 s_140001440_32
#define s_144aa7790_34 s_140086d80_34

struct s_144aa7790_33 {
    uint8_t _pad_0x0[1200];
    uint32_t f0x4b0_32;
    uint32_t f0x4b4_32;
    uint8_t _pad_0x4b8[68];
    uint8_t f0x4fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa7790_33) == 1277, "");

struct s_140007b80_0;

int32_t sub_144aa7790(struct s_144aa7790_0 *a1);

#ifdef __cplusplus
}
#endif
