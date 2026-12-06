#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aef9a0_33 s_1400019e0_34

struct s_141aef9a0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[1284];
    uint32_t f0x508_32;
    uint8_t _pad_0x50c[1300];
    uint32_t f0xa20_32;
    uint8_t _pad_0xa24[1300];
    uint32_t f0xf38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aef9a0_32) == 3900, "");

extern uint8_t g_14751ad50[];
extern uint32_t g_14751ad54;
extern uint64_t g_14751ad58;

uint64_t sub_141aef9a0(uint64_t a1);

#ifdef __cplusplus
}
#endif
