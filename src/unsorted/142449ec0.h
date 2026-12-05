#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142449ec0_2 {
    uint8_t _pad_0x0[332];
    union { uint32_t f0x14c_32; float f0x14c_f32; };
    uint8_t _pad_0x150[300];
    union { uint32_t f0x27c_32; float f0x27c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142449ec0_2) == 640, "");

struct s_142449ec0_2;

extern uint8_t g_149d17264[];
extern uint8_t g_149d17270;
extern uint8_t g_149d17274[];
extern uint8_t g_149d17280;

void sub_142449ec0(uint64_t a1, uint64_t a2, struct s_142449ec0_2 *a3);

#ifdef __cplusplus
}
#endif
