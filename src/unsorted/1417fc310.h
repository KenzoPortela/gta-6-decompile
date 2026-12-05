#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417fc310_32 s_1400016d0_33
#define s_1417fc310_34 s_1400ca9a0_35
#define s_1417fc310_35 s_140057c80_38
#define s_1417fc310_36 s_140001440_32
#define s_1417fc310_37 s_1400095a0_32
#define s_1417fc310_38 s_1400019e0_34
#define s_1417fca10_32 s_140057970_32

struct s_1417fc310_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fc310_0) == 76, "");
struct s_1417fc310_33 {
    uint8_t _pad_0x0[4448];
    uint64_t f0x1160_64;
    uint8_t _pad_0x1168[70];
    uint16_t f0x11ae_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fc310_33) == 4528, "");

struct s_1417fc310_0;

extern uint64_t g_149e2d7f0;
extern uint16_t g_149e2d7f8;

void sub_1417fc310(struct s_1417fc310_0 *a1);
uint64_t sub_1417fca00(uint32_t a1);
uint64_t sub_1417fca10(uint32_t a1);

#ifdef __cplusplus
}
#endif
