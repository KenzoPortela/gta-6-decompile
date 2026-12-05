#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14450cd70_2 s_140007b80_0
#define s_14450cd70_33 s_1400ff240_0

struct s_14450cd70_32 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14450cd70_32) == 10, "");

struct s_140007b80_0;

void sub_14450cd70(uint8_t a1, void *a2, struct s_14450cd70_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
