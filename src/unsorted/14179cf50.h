#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14179cf50_32 {
    uint8_t _pad_0x0[3248];
    uint32_t f0xcb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179cf50_32) == 3252, "");

extern uint32_t g_14a94bb00;

void sub_14179cf50(uint32_t a1);
int8_t sub_14179cfa0(float a1);

#ifdef __cplusplus
}
#endif
