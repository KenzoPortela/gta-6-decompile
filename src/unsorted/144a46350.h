#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a46350_32 s_1400016d0_33
#define s_144a46560_32 s_1400016d0_33

struct s_144a46350_33 {
    uint8_t _pad_0x0[444];
    uint64_t f0x1bc_64;
    uint8_t _pad_0x1c4[21];
    uint8_t f0x1d9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a46350_33) == 474, "");
#define s_144a46350_0 class_1463ca1c0
#define s_144a46560_0 class_1463ca1c0
#define s_144a46350_34 class_1463e5de0

struct class_1466ca4b0;

extern uint32_t g_14a02dc1c;
extern uint32_t g_14a02dc20;
extern uint32_t g_14a02dc24;
extern uint64_t g_14a94bb5c;

void sub_144a46350(struct class_1466ca4b0 *a1);
void sub_144a46560(struct class_1466ca4b0 *a1);

#ifdef __cplusplus
}
#endif
