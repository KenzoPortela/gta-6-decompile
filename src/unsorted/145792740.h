#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145792740_0 s_141639df0_0
#define s_145792740_1 s_141639df0_0
#define s_145792a10_0 s_143c73b40_0
#define s_1457929e0_32 s_1403313a0_36
#define s_145792a10_32 s_140001440_32
#define s_145792a10_33 s_14025d7f0_35
#define s_143c73b40_0 s_140001440_32

struct s_145792740_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[445];
    uint8_t f0x1d5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145792740_32) == 470, "");

struct s_141639df0_0;
struct s_141639df0_0;
struct s_140001440_32;

extern uint32_t g_147c73efc;
extern uint32_t g_147c73f3c;
extern uint32_t g_1492dc630;

int32_t sub_145792740(struct s_145792740_0 *a1, struct s_145792740_1 *a2);
int8_t sub_1457929e0(struct s_145792a10_0 *a1);
uint64_t sub_145792a10(struct s_145792a10_0 *a1);

#ifdef __cplusplus
}
#endif
