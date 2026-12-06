#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ba64c0_32 s_1400095e0_32
#define s_141ba64c0_33 s_14041bc50_35
#define s_141ba64c0_35 s_1400095e0_32

struct s_141ba64c0_34 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ba64c0_34) == 56, "");

extern uint32_t g_14ab5d20c;
extern uint64_t g_14ab5d210;

uint64_t sub_141ba64c0(void);

#ifdef __cplusplus
}
#endif
