#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436a2a60_32 s_140001440_32
#define s_1436a2a60_34 s_140080cb0_32

struct s_1436a2a60_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436a2a60_33) == 2208, "");

extern uint16_t g_14ab7a5ac;
extern uint8_t g_14ab7a5ae;

uint64_t class_1464e1d90__vf58(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
