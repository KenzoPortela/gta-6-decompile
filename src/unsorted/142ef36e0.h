#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ef36e0_32 s_14000bb80_33
#define s_142ef36e0_35 s_140004ce0_1
#define s_142ef36e0_36 s_140073030_34
#define s_142ef3e40_32 s_140576380_34

struct s_142ef36e0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ef36e0_33) == 26, "");
struct s_142ef36e0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ef36e0_34) == 16, "");

extern uint32_t g_147eff24c;
extern uint32_t g_147eff26c;

uint64_t sub_142ef36e0(uint32_t a1, uint32_t a2);
uint64_t sub_142ef3e40(uint32_t a1, uint32_t a2);
uint64_t sub_142ef4420(uint32_t a1);
uint64_t sub_142ef46f0(uint32_t a1);
void sub_142ef4b00(void);

#ifdef __cplusplus
}
#endif
