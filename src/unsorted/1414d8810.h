#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414d8820_32 s_1414d8820_16
#define s_1414d8820_33 s_1400f68b0_32

struct s_1414d8820_16 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[52];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8820_16) == 100, "");

extern uint8_t g_146c31f30[];

void sub_1414d8810(uint32_t a1, uint32_t a2, uint32_t a3);
void sub_1414d8820(uint32_t a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
