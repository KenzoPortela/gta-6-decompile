#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144058ce0_32 s_1400095e0_32
#define s_144058ce0_33 s_140061300_0
#define s_144058ce0_34 s_1400682f0_33
#define s_144058ce0_35 s_140974f70_0
#define s_144058e10_34 s_1400262f0_0

struct s_144058e10_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144058e10_32) == 16, "");
struct s_144058e10_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144058e10_33) == 18, "");

extern uint64_t g_1499a3e98;
extern uint16_t g_1499a3ea0;
extern uint8_t g_1499a3ec0[];

uint64_t sub_144058ce0(void);
void sub_144058e10(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
