#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e351b0_2 s_140004430_0
#define s_144e351b0_32 s_140001550_32
#define s_144e351b0_33 s_140003a10_33
#define s_144e351b0_34 s_1400313f0_36
#define s_144e351b0_35 s_140003a10_33

struct s_144e351b0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e351b0_0) == 72, "");

struct s_144e351b0_0;

extern uint16_t g_148d7aaf0;

void sub_144e351b0(struct s_144e351b0_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
