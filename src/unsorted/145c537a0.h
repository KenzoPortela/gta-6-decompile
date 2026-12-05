#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c537a0_36 s_1400016d0_33
#define s_145c537a0_34 s_144131ea0_60
#define s_145c537a0_35 s_140001440_32
#define s_145c537a0_37 s_1400019e0_34
#define s_1409a44e0_0 s_1400016d0_33

struct s_145c537a0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[48];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c537a0_32) == 104, "");
#define s_145c537a0_0 class_1465a9830
#define s_145c537a0_33 class_1465fb480

struct s_1400016d0_33;
struct s_14544bea0_1;
#define s_145c537a0_0 class_1465a9830
struct class_1465a9830;

extern uint8_t g_1499fa3d4;
extern uint8_t g_1499fa3e4;

void sub_145c537a0(struct s_145c537a0_0 *a1, struct s_1409a44e0_0 *a2, struct s_14544bea0_1 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
