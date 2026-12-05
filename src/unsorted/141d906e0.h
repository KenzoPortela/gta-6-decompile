#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d906e0_32 s_140004220_32
#define s_141d906e0_33 s_140050480_35

struct s_141d906e0_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d906e0_34) == 49, "");

extern uint32_t g_14ab49f2c;

float sub_141d906e0(uint64_t a1, uint8_t a2);
void sub_141d908d0(void);

#ifdef __cplusplus
}
#endif
