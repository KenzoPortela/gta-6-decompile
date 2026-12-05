#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14138db10_32 s_1400016d0_33
#define s_14138db10_0 s_1404f4ef0_43
#define s_14138db10_33 s_14000a6e0_32
#define s_14138db10_36 s_14007f130_32

struct s_14138db10_34 {
    uint8_t _pad_0x0[808];
    uint8_t f0x328_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138db10_34) == 809, "");
struct s_14138db10_35 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138db10_35) == 88, "");
struct s_14138db10_37 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[74];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138db10_37) == 96, "");

struct class_1463b0070;

extern uint32_t g_149e43df8;

int32_t sub_14138db10(struct class_1463b0070 *a1);

#ifdef __cplusplus
}
#endif
