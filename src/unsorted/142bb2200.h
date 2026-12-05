#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142bb2200_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bb2200_1) == 40, "");

struct s_142bb2200_1;

extern uint64_t g_147bdd6f8;
extern uint64_t g_147bdd700;

struct s_142bb2200_1 *sub_142bb2200(uint64_t a1, struct s_142bb2200_1 *a2);
uint64_t sub_142bb2230(void);
uint64_t sub_142bb2240(void);

#ifdef __cplusplus
}
#endif
