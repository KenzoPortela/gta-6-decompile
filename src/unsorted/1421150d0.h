#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421150d0_35 s_1400016d0_33
#define s_1421150d0_37 s_140049ac0_35
#define s_1421150d0_1 s_1402529b0_3
#define s_1421150d0_2 s_140105560_49
#define s_1421150d0_34 s_1400065c0_32
#define s_1421150d0_38 s_1400065c0_32

struct s_1421150d0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421150d0_32) == 16, "");
struct s_1421150d0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421150d0_33) == 16, "");
struct s_1421150d0_36 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421150d0_36) == 208, "");

struct s_1402529b0_3;
struct s_140105560_49;

extern uint64_t g_149e496b8;
extern uint64_t g_149e496c0;
extern uint64_t g_149e496c8;
extern uint64_t g_149e496d0;

void class_146336c10__vf6(uint64_t a1, struct s_1421150d0_1 *a2, struct s_1421150d0_2 *a3);

#ifdef __cplusplus
}
#endif
