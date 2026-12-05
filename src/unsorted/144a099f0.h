#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a099f0_1 s_1400016d0_33

struct s_144a099f0_32 {
    uint8_t _pad_0x0[948];
    union { uint32_t f0x3b4_32; float f0x3b4_f32; };
    uint8_t _pad_0x3b8[4];
    uint8_t f0x3bc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a099f0_32) == 957, "");
#define s_144a099f0_33 class_1463e5de0
#define s_144a099f0_0 class_1466adfa0

struct class_1466adfa0;
struct s_1400016d0_33;

extern uint32_t g_14a01b150;
extern uint32_t g_14a01b154;
extern uint32_t g_14a01b158;

int32_t sub_144a099f0(struct class_1466adfa0 *a1, struct s_144a099f0_1 *a2);

#ifdef __cplusplus
}
#endif
