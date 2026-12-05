#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144553040_32 s_140122ce0_0
#define s_144553040_34 s_140001440_34

struct s_144553040_33 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[92];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144553040_33) == 216, "");

extern uint8_t g_149e2ff0c;

int8_t sub_144553040(void *a1, void *a2, float a3, float a4);

#ifdef __cplusplus
}
#endif
