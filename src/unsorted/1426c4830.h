#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426c48e0_32 s_140001440_34
#define s_1426c48e0_33 s_1401004e0_37
#define s_1426c48e0_34 s_1401f7500_47

struct s_1426c4830_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[124];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426c4830_1) == 148, "");

struct class_146277420;
struct s_1426c4830_1;

extern uint32_t g_1477b3dcc;
extern uint32_t g_1477b3dd4;
extern uint32_t g_1477b3de8;
extern uint32_t g_1477b3dec;
extern uint32_t g_1477b3df8;
extern uint32_t g_1477b3e24;

int8_t class_146277420__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4);
uint128_t class_146277420__vf116(void);

#ifdef __cplusplus
}
#endif
