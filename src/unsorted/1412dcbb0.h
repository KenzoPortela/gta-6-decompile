#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412dcbb0_32 s_140095400_0
#define s_1412dcc40_0 s_140007210_32

struct s_1412dcbb0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412dcbb0_0) == 16, "");

struct s_1412dcbb0_0;
struct s_140007210_32;

extern uint64_t g_149e24c90;

int8_t sub_1412dcbb0(struct s_1412dcbb0_0 *a1);
int8_t sub_1412dcc40(struct s_1412dcc40_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
