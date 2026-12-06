#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450eb040_0 s_14005feb0_1

struct s_1450eb040_32 {
    uint8_t _pad_0x0[108];
    uint64_t f0x6c_64;
    uint8_t _pad_0x74[8];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[4];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[504];
    uint32_t f0x280_32;
    uint8_t _pad_0x284[188];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450eb040_32) == 840, "");

struct s_14005feb0_1;

extern uint8_t g_148871f60[];
extern uint8_t g_148871f8c[];
extern uint8_t g_148871fac[];
extern uint8_t g_148871fb4[];
extern uint8_t g_148871fd0[];
extern uint8_t g_148872110[];
extern uint8_t g_148872120[];
extern uint8_t g_148872130[];
extern uint8_t g_148872140[];

void sub_1450eb040(struct s_1450eb040_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
