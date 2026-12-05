#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453eba90_32 s_1401338a0_32
#define s_1453eba90_33 s_14022c900_32

struct s_1453eba90_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[156];
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[24];
    uint8_t f0xc4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453eba90_34) == 197, "");

extern uint64_t g_1476d4fc0;
extern uint32_t g_1476d4fc8;
extern uint16_t g_1476d4fcc;

void sub_1453eba90(void);

#ifdef __cplusplus
}
#endif
