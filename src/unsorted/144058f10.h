#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144058f10_32 s_140057970_32
#define s_144058f80_32 s_140057970_32

struct s_144058ff0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144058ff0_32) == 18, "");

extern uint64_t g_1499a3ef8;
extern uint16_t g_1499a3f00;
extern uint64_t g_1499a3f10;
extern uint16_t g_1499a3f18;

uint64_t sub_144058f10(uint32_t a1);
void *sub_144058f80(uint32_t a1);
uint64_t sub_144058ff0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
