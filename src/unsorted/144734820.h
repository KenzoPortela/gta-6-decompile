#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144734820_32 s_140050480_35
#define s_144734820_33 s_141021220_32
#define s_144734820_35 s_140002320_36

struct s_144734820_34 {
    uint8_t _pad_0x0[10936];
    uint64_t f0x2ab8_64;
    uint8_t _pad_0x2ac0[152];
    uint32_t f0x2b58_32;
    uint8_t _pad_0x2b5c[33084];
    uint32_t f0xac98_32;
    uint8_t f0xac9c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144734820_34) == 44189, "");

void *sub_144734820(uint32_t a1);

#ifdef __cplusplus
}
#endif
