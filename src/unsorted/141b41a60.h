#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b41a60_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b41a60_32) == 36, "");
struct s_141b41a60_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b41a60_33) == 24, "");

extern uint8_t g_14aa26928[];
extern uint64_t g_14aa26930;
extern uint64_t g_14aa26938;
extern uint64_t g_14aa26940;
extern uint8_t g_14aa26948[];
extern uint64_t g_14aa26950;
extern uint8_t g_14aa26970[];

void sub_141b41a60(uint64_t a1);

#ifdef __cplusplus
}
#endif
