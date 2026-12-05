#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fe9fd0_32 s_140001440_32

struct s_141fe9fd0_33 {
    uint8_t _pad_0x0[108];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe9fd0_33) == 116, "");

extern uint32_t g_147efbe18;
extern uint32_t g_147efbe1c;

int32_t sub_141fe9fd0(uint32_t a1);

#ifdef __cplusplus
}
#endif
