#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453f71f0_1 s_1400554e0_0

struct s_1453f71f0_0 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[6];
    uint8_t f0x3e_8;
    uint8_t f0x3f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453f71f0_0) == 64, "");

struct s_1453f71f0_0;
struct s_1400554e0_0;

extern uint32_t g_146b4d744;
extern uint32_t g_146b4d748;
extern uint32_t g_146b4d74c;

float sub_1453f71f0(struct s_1453f71f0_0 *a1, struct s_1453f71f0_1 *a2);

#ifdef __cplusplus
}
#endif
