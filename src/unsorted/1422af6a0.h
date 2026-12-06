#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1422af6a0_0 {
    uint8_t _pad_0x0[557248];
    uint64_t f0x880c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422af6a0_0) == 557256, "");

struct s_1422af6a0_0;

extern uint64_t g_1474f8b18;
extern uint64_t g_1474f8b38;
extern uint64_t g_149e24df0;

void sub_1422af6a0(struct s_1422af6a0_0 *a1, uint64_t a2);
uint64_t sub_1422af960(void *a1);

#ifdef __cplusplus
}
#endif
