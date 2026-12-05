#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144dd7720_32 s_140007210_32
#define s_144dd7720_34 s_1400f12f0_0

struct s_144dd7720_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd7720_33) == 28, "");

extern uint16_t g_14688b2c6;
extern uint32_t g_147528a18;

void sub_144dd7720(void);

#ifdef __cplusplus
}
#endif
