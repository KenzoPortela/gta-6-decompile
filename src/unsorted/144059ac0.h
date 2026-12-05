#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144059ac0_34 s_140057970_32

struct s_144059ac0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144059ac0_32) == 16, "");
struct s_144059ac0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144059ac0_33) == 18, "");

extern uint64_t g_1499fb528;
extern uint16_t g_1499fb530;

void *sub_144059ac0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
