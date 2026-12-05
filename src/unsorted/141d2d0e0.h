#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d2d0e0_32 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[16];
    uint8_t f0x34_8;
    uint8_t f0x35_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d2d0e0_32) == 54, "");

extern const uint8_t g_14654ca8c[];
extern uint32_t g_146c31f08;
extern uint8_t g_146c31f0c[];
extern uint64_t g_1498ad760;
extern uint8_t g_1498ad798[];
extern uint32_t g_1498ad79c;

uint64_t sub_141d2d0e0(uint64_t a1, uint8_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
