#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414d8820_33 s_1400f68b0_32

struct s_1414d8820_32 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[60];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8820_32) == 100, "");

extern uint8_t g_146c31f30[];

void sub_1414d8810(uint32_t a1, uint32_t a2, uint32_t a3);
void sub_1414d8820(uint32_t a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
