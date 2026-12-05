#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ed98a0_32 s_14002cd70_0
#define s_144ed97f0_0 s_140323250_34
#define s_144ed9a80_0 s_1407d3370_0
#define s_144ed9820_32 s_1400095a0_32
#define s_144ed9880_0 s_14006dfe0_1
#define s_144ed98a0_0 s_14005b720_33

struct s_144ed9820_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ed9820_33) == 72, "");
struct s_144ed98a0_1 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ed98a0_1) == 144, "");

struct s_140323250_34;
struct s_14006dfe0_1;
struct s_14005b720_33;
struct s_144ed98a0_1;
struct s_1407d3370_0;
struct s_144ed9ac0_1;

void sub_144ed97f0(struct s_144ed97f0_0 *a1);
void sub_144ed9820(struct s_144ed98a0_0 *a1, uint32_t a2);
void *sub_144ed9880(struct s_144ed9880_0 *a1);
uint128_t sub_144ed98a0(struct s_144ed98a0_0 *a1, struct s_144ed98a0_1 *a2);
void sub_144ed99d0(struct s_144ed9a80_0 *a1, struct s_144ed9ac0_1 *a2, void *a3, void *a4);
void sub_144ed9a20(struct s_144ed9a80_0 *a1, struct s_144ed9ac0_1 *a2, void *a3, void *a4);
void sub_144ed9a80(struct s_144ed9a80_0 *a1, struct s_144ed9ac0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
