#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144267370_32 s_1412ff1d0_32
#define s_144267370_1 s_140e07370_1
#define s_144267370_34 s_1400fabc0_32

struct s_144267370_33 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[104];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144267370_33) == 160, "");
#define s_144267370_0 class_1465bf760

struct class_1465bf760;
struct s_140e07370_1;

extern uint32_t g_14a945170;

void sub_144267370(struct class_1465bf760 *a1, struct s_144267370_1 *a2);

#ifdef __cplusplus
}
#endif
