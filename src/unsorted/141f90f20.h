#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f90f20_40 s_140004430_0
#define s_141f90f20_41 s_140032520_39
#define s_141f90f20_32 s_140001550_32
#define s_141f90f20_34 s_140003a10_33
#define s_141f90f20_35 s_1400313f0_36
#define s_141f90f20_36 s_140075480_35
#define s_141f90f20_38 s_140003a10_33
#define s_141f90f20_39 s_140003a10_33
#define s_141f90f20_42 s_140003a10_33

struct s_141f90f20_33 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f90f20_33) == 8, "");
struct s_141f90f20_37 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f90f20_37) == 77, "");

extern uint32_t g_1468bd130;
extern uint32_t g_1468bd148;
extern uint32_t g_1468bd14c;
extern uint32_t g_1468bd150;
extern uint32_t g_1468bd154;
extern uint32_t g_1468bd158;
extern uint8_t g_1468bd160[];
extern uint32_t g_1468bd168;
extern uint32_t g_1468bd170;
extern uint32_t g_1468bd174;
extern uint32_t g_146b4e140;
extern uint32_t g_147676710;
extern uint32_t g_147676758;

void sub_141f90f20(void);

#ifdef __cplusplus
}
#endif
