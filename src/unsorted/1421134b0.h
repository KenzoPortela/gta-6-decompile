#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421134b0_32 s_140007210_32
#define s_1421134b0_34 s_140014c20_0
#define s_1421134b0_36 s_1400065c0_32
#define s_1412cc0e0_1 s_1402529b0_3

struct s_1421134b0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421134b0_33) == 24, "");
struct s_1421134b0_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421134b0_35) == 16, "");

struct s_1402529b0_3;

extern uint64_t g_149e488b0;
extern uint64_t g_149e488b8;
extern uint64_t g_149e48918;
extern uint64_t g_149e48920;

void sub_1421134b0(struct s_1412cc0e0_1 *a1);

#ifdef __cplusplus
}
#endif
