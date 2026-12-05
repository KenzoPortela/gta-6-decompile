#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e6e530_1 s_1400704c0_1

struct s_1414d6b20_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6b20_32) == 32, "");

struct s_1400704c0_1;

extern uint32_t g_149aa40d4;
extern uint64_t g_149aa40d8;

uint64_t sub_1414d6ac0(struct s_144e6e530_1 *a1, uint32_t a2, void *a3);
void sub_1414d6b20(void *a1, uint32_t a2, void *a3, struct s_144e6e530_1 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
