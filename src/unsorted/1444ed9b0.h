#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444ed9b0_0 s_140001440_32
#define s_1444ed9b0_33 s_140001440_32
#define s_1444ed9b0_34 s_14025d7f0_35
#define s_1444ed9b0_35 s_143792fb0_32

struct s_1444ed9b0_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444ed9b0_32) == 2208, "");

struct s_140001440_32;

void sub_1444ed9b0(struct s_1444ed9b0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
