#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a698e0_0 s_1400016d0_33
#define s_143a698e0_33 s_140003730_35
#define s_143a698e0_34 s_14000b5b0_33
#define s_143a698e0_35 s_140003730_35
#define s_143a698e0_36 s_14000b5b0_33
#define s_143a698e0_37 s_140001440_34
#define s_143a698e0_38 s_140001440_32
#define s_143a698e0_39 s_140003c30_33
#define s_143a698e0_40 s_140090e10_37
#define s_143a698e0_41 s_140291880_0
#define s_143a698e0_42 s_14003d350_38
#define s_143a698e0_43 s_140144f40_34
#define s_143a698e0_44 s_140002320_36
#define s_143a698e0_45 s_140001440_34

struct s_143a698e0_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[32];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a698e0_32) == 184, "");

struct s_1400016d0_33;

extern uint32_t g_1491ad850;
extern uint8_t g_1491ad85d;
extern uint8_t g_1491ad85e;

uint64_t sub_143a698e0(struct s_143a698e0_0 *a1);

#ifdef __cplusplus
}
#endif
