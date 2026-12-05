#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fd4f30_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd4f30_32) == 24, "");

extern uint8_t g_147c30a94[];
extern uint8_t g_147c30aa4[];
extern uint8_t g_147c30aa8[];
extern uint8_t g_147c30ab0[];
extern uint8_t g_147c30ab8[];
extern uint8_t g_147c30ac0[];
extern uint64_t g_147c30ac8;

void sub_141fd4f30(void);

#ifdef __cplusplus
}
#endif
