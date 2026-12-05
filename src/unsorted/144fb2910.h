#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fb2910_33 s_140609a20_1

struct s_144fb2910_32 {
    uint8_t _pad_0x0[760];
    uint64_t f0x2f8_64;
    uint16_t f0x300_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fb2910_32) == 770, "");

extern uint64_t g_1492de6d0;
extern uint16_t g_1492de6d8;

void sub_144fb2910(uint64_t a1);

#ifdef __cplusplus
}
#endif
