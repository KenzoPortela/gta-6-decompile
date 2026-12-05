#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aa0f70_2 s_14014ede0_33
#define s_144aa0f70_32 s_140001440_32
#define s_144aa0f70_33 s_14025d7f0_35

struct s_144aa0f70_34 {
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
    uint8_t _pad_0x5d9[19];
    uint64_t f0x5ec_64;
    uint32_t f0x5f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa0f70_34) == 1528, "");

struct s_14014ede0_33;

int8_t sub_144aa0f70(void *a1, uint8_t a2, struct s_144aa0f70_2 *a3);

#ifdef __cplusplus
}
#endif
