#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457778c0_32 s_140001440_32
#define s_1457778c0_33 s_14006bd80_33

struct s_1457778c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457778c0_0) == 20, "");

struct s_1457778c0_0;

extern uint32_t g_1499a6364;
extern uint8_t g_1499a6368;
extern uint32_t g_1499a6370;
extern uint32_t g_1499a6374;
extern uint32_t g_1499a6378;
extern uint32_t g_1499a637c;
extern uint32_t g_1499a6380;

void sub_1457778c0(struct s_1457778c0_0 *a1);

#ifdef __cplusplus
}
#endif
