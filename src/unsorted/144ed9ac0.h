#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ed9ac0_0 s_1407d3370_0
#define s_144ed9ac0_32 s_144ed9ac0_1
#define s_144ed9ac0_33 s_144ed9ac0_1
#define s_144ed9ac0_34 s_144ed9ac0_1
#define s_144ed9ac0_35 s_14033ded0_1
#define s_144ed9ac0_36 s_14033ded0_1

struct s_144ed9ac0_1 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[30];
            uint64_t f0x20_64;
            uint8_t f0x28_8;
            uint8_t f0x29_8;
            uint8_t _pad_0x2a[6];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint16_t f0x28_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ed9ac0_1) == 64, "");

struct s_1407d3370_0;
struct s_144ed9ac0_1;

void *sub_144ed9ac0(struct s_144ed9ac0_0 *a1, struct s_144ed9ac0_1 *a2);

#ifdef __cplusplus
}
#endif
